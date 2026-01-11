// simplified building blocks - component classes


class digitalPanel {
private:
    int width, height;
    bool isActive;
    
public:
    digitalPanel(int w, int h);
    void render();
    void setActive(bool active);
};

class teamLogo {
private:
    std::string teamName;
    
public:
    teamLogo(std::string team);
    void display();
    void setTeam(std::string team);
};

class scoreKeeper {
private:
    int score;
    
public:
    scoreKeeper();
    void increment(int points);
    void reset();
    int getScore() const;
};

class crowdAnimation {
private:
    bool isPlaying;
    
public:
    crowdAnimation();
    void play();
    void stop();
};

class cheerBehavior {
private:
    int intensity;
    
public:
    cheerBehavior();
    void react(std::string eventType);
    void setIntensity(int level);
};

class colorTheme {
private:
    std::string primaryColor;
    std::string secondaryColor;
    
public:
    colorTheme(std::string team);
    void apply();
    void setTeamColors(std::string primary, std::string secondary);
};

class lineGraphic {
private:
    int x1, y1, x2, y2;
    
public:
    lineGraphic(int startX, int startY, int endX, int endY);
    void draw();
};

class yardageNumber {
private:
    int yardLine;
    
public:
    yardageNumber(int yard);
    void display();
    void setYard(int yard);
};

class placementGrid {
private:
    int gridSize;
    
public:
    placementGrid(int size);
    void snapToGrid(int& x, int& y);
    bool isValidPosition(int x, int y);
};

class textDisplay {
private:
    std::string text;
    
public:
    textDisplay(std::string txt);
    void render();
    void setText(std::string txt);
};

class imageGraphic {
private:
    std::string imagePath;
    
public:
    imageGraphic(std::string path);
    void render();
    void loadImage(std::string path);
};

class physicsSimulation {
private:
    double windSpeed;
    
public:
    physicsSimulation();
    void simulate();
    void setWindSpeed(double speed);
};

class lightingEffect {
private:
    int brightness;
    
public:
    lightingEffect();
    void illuminate();
    void setBrightness(int level);
};

// simplified placeable objects - main obj

class scoreboardDisplay {
private:
    digitalPanel* panel;
    TeamLogo* logo;
    ScoreCounter* counter;
    int x, y;
    
public:
    scoreboardDisplay(int posX, int posY);
    ~scoreboardDisplay();
    
    void updateScore(int points);
    void displayTeam(std::string team);
    void setPosition(int posX, int posY);
};

class fanSection {
private:
    crowdAnimation* animation;
    cheerBehavior* behavior;
    colorTheme* colors;
    
public:
    fanSection(std::string team);
    ~fanSection();
    
    void animate();
    void cheer(std::string eventType);
    void changeTeam(std::string team);
};

class fieldMarker {
private:
    lineGraphic* line;
    yardageNumber* number;
    placementGrid* grid;
    
public:
    fieldMarker(int yardLine);
    ~fieldMarker();
    
    void draw();
    void snapToGrid();
};

class stadiumBanner {
private:
    textDisplay* text;
    imageGraphic* image;
    physicsSimulation* physics;
    
public:
    stadiumBanner(int x, int y);
    ~stadiumBanner();
    
    void showText(std::string message);
    void showImage(std::string path);
    void enableWindEffect();
};