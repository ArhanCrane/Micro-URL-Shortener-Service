const newUser = {
    name: 'Maria',
    age: '15'
};
const options = {
    method: 'POST',
    headers: {
        'Content-Type': 'application/json'
    },
    body: JSON.stringify(newUser)
}
fetch('http://localhost:36675/hello', options);