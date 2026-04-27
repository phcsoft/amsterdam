drop table if exists repertoire ;

create table repertoire(id primary key, song text, book text, page number, genres text, webpg text, mp3 text);

insert into repertoire (song, book, page, genres, webpg) values ("Abilene", "The Real Country Book", 9, "Country", "country");
insert into repertoire (song, book, page, genres, webpg) values ("Act Naturally", "The Real Country Book", 12, "Country", "country");
insert into repertoire (song, book, page, genres, webpg) values ("Amarillo By Morning", "The Real Country Book", 22, "Country", "country");
insert into repertoire (song, book, page, genres, webpg) values ("Back Home Again", "The Real Country Book", 38, "Country", "country");
insert into repertoire (song, book, page, genres, webpg) values ("City Of New Orleans", "The Real Country Book", 74, "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Cryin' Time", 96, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Don't Rock The Jukebox", 130, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("El Paso", 142, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Folsom Prison Blues", 121, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Happy Trails", 192, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Hey, Good Lookin'", 212, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("I Believe In You", 228, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("I Love This Bar", 242, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("I Saw The Light", 245, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("I'm So Lonesome I Could Cry", 259, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Jambalaya", 310, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("King Of The Road", 318, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Mama Tried", 344, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Oh Lonesome Me", 360, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("On The Road Again", 368, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Rocky Top", 388, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Tumbling Tumbleweeds", 480, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Wagon Wheel", 482, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Your Cheatin' Heart", 512, "The Real Country Book", "Country", "country");
insert into repertoire (song, page, book, genres, webpg) values ("Walkin' After Midnight", 96, "The Real Country Book", "Country", "country");

select song, page from repertoire order by random();
