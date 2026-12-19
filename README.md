# 📓 Dev Diary

### 10/30/2026
### Hey there!<br>I am Ahmed Walid, team lead & one of the Machine's developers & this is my dev diary. Here I put notes & organized history for patches regarding the parts I work on.

## 🗃️ Log

### Application
* **v1.0.0 | XX/9/2026**
  * **Adding loadProgramFromFilePath method Logic**
  * **Adding RunMenu method Logic**
  * **Adding Start method Logic**
  **<br><br>**

### UI
* **v1.0.0 | XX/9/2026**
  * **Editing the display machine method using for loops"**
  * **Adding promptFilePath method**
  * **Adding promptAddress**
  **<br><br>**

### Machine
* **v1.0.0 | 11/9/2026**
  * **Adding Machine attributes "cpu" & "memory"**
  * **Starting the Machine Class**
  * **Adding class operations step( ), run( ), reset( ), getCPU( ), setMemory( )**
  **<br><br>**

### CPU
* **v1.0.2 | 11/9/2026**
  * **Finalizing Decode( ) by adding functionality for opcodes 7 → C**
  * **Replacing the fetching process in step( ) with Fetch( ) method**
  * **Adding prototypes & implementations for getPC( ), setPC( ), reset( ), getALU( ), Halted( ) "aka getHaltStatus( )"**

* **Adding Decode( ) functionality for opcodes 1 → 6 & managing wrong opcodes in the "default:" case | v1.0.2 | 11/7/2026**

* **v1.0.1 | 11/7/2026**
  * **Adding PC, IR, alu attributes & initializing the Registers with 0**
  * **Added Decode( ) method**

* **Adding setHalted( ) method & isHalted attribute | v1.0.0 | 11/3/2026**
  **<br><br>**

### ALU
* **Adding addFloat( ) method | v1.0.0 | 11/6/2026**
  **<br><br>**

### Memory
* **Changing datatypes to short to catch limit exceeding from 0 to 255 & adding alerts | v1.0.2 | 11/3/2026>**

* **Fixing the std::byte conflict with "using byte = uint8_t" | v1.0.1 | 11/3/2026>**

* **Building the Memory | v1.0.0 | 10/30/2026**
**<br><br>**

### Instruction Parent Class
* **Setting the attribute access modifier to protected to be accessible by children | v1.0.1 | 11/3/2026**

* **Building the Instruction Parent Class | v1.0.0 | 11/3/2026**
  **<br><br>**

### Logic Instruction
* **Adding execute( ) & the parameterized constructor's implementations | v1.0.1 | 11/7/2026**
**<br><br>**

### Jump Instruction
* **v1.0.1 | 11/9/2026**
  * **Adding parameterized constructor & execute( ) implementation**
  * **Restricting the header file to prototyping for methods & constructors**
  * **Replacing CPU reference parameter in the constructor with "Machine& machine" in the execute( ) method**
  **<br><br>**

### Halt Instruction
* **v1.0.1 | 11/9/2026**
  * **Replacing "cpu.setHalted( )" with machine.cpu.setHalted( ) in execute( ) implementation**
  * **Replacing CPU reference parameter in the constructor with "Machine& machine" in the execute( ) method**
  **<br><br>**

### DataTransfer Instruction
* **Adding the execute( ) implementation | v1.0.3 | 11/7/2026**

* **Adding the parent class parameters to the parameterized constructor & implementing its logic | v1.0.2 | 11/7/2026**

* **Fixed the out_of_range condition for registers to 0 <= R <= 15 | v1.0.1 | 11/7/2026**

* **Starting the DataTransfer Class as a child of Instruction Class | v1.0.0 | 11/3/2026**
  **<br><br>**

### Arithmetic Instruction
* **Adding execute( ) implementation | v1.0.2 | 11/9/2026**

* **v1.0.1 | 11/7/2026**
  * **Polymorphic integration via applying inheritance from "Instruction & including other necessary header files"**
  * **Adding a parameterized constructor prototype to initialize all class attributes when decoding in CPU::Decode( )**
  * **Adding the parameterized constructor's implementation**
  **<br><br>**
