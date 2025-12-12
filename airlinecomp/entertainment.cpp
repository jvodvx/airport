#include "entertainment.h"
#include <sstream>

Movie::Movie(const std::string& movieId, const std::string& title,
    const std::string& genre, int duration)
    : movieId(movieId), title(title), genre(genre), duration(duration) {
}

std::string Movie::getMovieInfo() const {
    std::stringstream ss;
    ss << "Movie: " << title
        << " | Genre: " << genre
        << " | Duration: " << duration << " min";
    return ss.str();
}

MusicAlbum::MusicAlbum(const std::string& albumId, const std::string& title,
    const std::string& artist, const std::string& genre)
    : albumId(albumId), title(title), artist(artist), genre(genre) {
}

std::string MusicAlbum::getAlbumInfo() const {
    std::stringstream ss;
    ss << "Album: " << title
        << " | Artist: " << artist
        << " | Genre: " << genre;
    return ss.str();
}

EntertainmentSystem::EntertainmentSystem(const std::string& id, const std::string& supportedModel)
    : Identifiable(id), supportedModel(supportedModel) {
}

void EntertainmentSystem::addMovie(const Movie& movie) {
    movies.push_back(movie);
}

void EntertainmentSystem::addMusicAlbum(const MusicAlbum& album) {
    music.push_back(album);
}

void EntertainmentSystem::playMedia(const std::string& mediaId) {
    // Симуляция воспроизведения медиа
}

std::vector<Movie> EntertainmentSystem::getAvailableMovies() const {
    return movies;
}

std::vector<MusicAlbum> EntertainmentSystem::getAvailableMusic() const {
    return music;
}

std::string EntertainmentSystem::getEntertainmentInfo() const {
    std::stringstream ss;
    ss << "Entertainment System | Supported Model: " << supportedModel
        << " | Movies: " << movies.size()
        << " | Music Albums: " << music.size();
    return ss.str();
}