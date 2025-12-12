#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

class Movie {
private:
    std::string movieId;
    std::string title;
    std::string genre;
    int duration;

public:
    Movie(const std::string& movieId, const std::string& title,
        const std::string& genre, int duration);

    // Геттеры
    std::string getMovieId() const { return movieId; }
    std::string getTitle() const { return title; }
    std::string getGenre() const { return genre; }
    int getDuration() const { return duration; }

    std::string getMovieInfo() const;
};

class MusicAlbum {
private:
    std::string albumId;
    std::string title;
    std::string artist;
    std::string genre;

public:
    MusicAlbum(const std::string& albumId, const std::string& title,
        const std::string& artist, const std::string& genre);

    // Геттеры
    std::string getAlbumId() const { return albumId; }
    std::string getTitle() const { return title; }
    std::string getArtist() const { return artist; }
    std::string getGenre() const { return genre; }

    std::string getAlbumInfo() const;
};

class EntertainmentSystem : public Identifiable {
private:
    std::vector<Movie> movies;
    std::vector<MusicAlbum> music;
    std::string supportedModel;

public:
    EntertainmentSystem(const std::string& id, const std::string& supportedModel);

    std::string getId() const override { return id; }

    // Методы
    void addMovie(const Movie& movie);
    void addMusicAlbum(const MusicAlbum& album);
    void playMedia(const std::string& mediaId);
    std::vector<Movie> getAvailableMovies() const;
    std::vector<MusicAlbum> getAvailableMusic() const;

    // Геттеры
    std::string getSupportedModel() const { return supportedModel; }

    std::string getEntertainmentInfo() const;
};