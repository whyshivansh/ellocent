async function getUsersByCity(cityName) {
    try {
        const response = await fetch("https://jsonplaceholder.typicode.com/users");
        const users = await response.json();

        return users
            .filter(user => user.address.city.toLowerCase() === cityName.toLowerCase())
            .sort((a, b) => a.name.localeCompare(b.name))
            .map(user => ({
                name: user.name,
                email: user.email
            }));
    } catch (error) {
        console.log("Error:", error);
        return [];
    }
}

getUsersByCity("Delhi").then(result => {
    console.log(result);
});
