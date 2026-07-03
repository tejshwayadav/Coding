CREATE TABLE winner (
    id INT,
    year INT,
    subject VARCHAR(20),
    winner VARCHAR(30),
    country VARCHAR(20)
);

INSERT INTO winner VALUES
(1, 1970, 'Physics', 'James', 'Sweden'),
(2, 1970, 'Physics', 'Louis Neel', 'France'),
(3, 1970, 'Chemistry', 'Walter James', 'France'),
(4, 1971, 'Literature', 'Paul', 'Germany'),
(5, 1972, 'Economics', 'Dennis', 'Hungary');

-- Query to display subjects starting with letter 'C'

SELECT * 
FROM winner
WHERE subject LIKE 'C%';