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
fetch('http://localhost:8080/hello', options)
.then(response => response.json())
.then(data => console.log(data));