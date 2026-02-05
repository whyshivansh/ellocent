function rateLimit(fn, delay) {
    let isAllowed = true;

    return function () {
        if (!isAllowed) {
            return;
        }

        isAllowed = false;
        fn();

        setTimeout(function () {
            isAllowed = true;
        }, delay);
    };
}

function sayHello() {
    console.log("Hello");
}

const limitedFn = rateLimit(sayHello, 2000);

limitedFn(); 
limitedFn(); 
