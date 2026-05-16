FROM alpine:latest

# Install build dependencies
RUN apk add --no-cache build-base

# Set working directory
WORKDIR /app

# Copy source code
COPY . .

# Build the application
RUN make clean && make

# Default command: print usage
ENTRYPOINT ["./hid_server"]
CMD ["F1"]
