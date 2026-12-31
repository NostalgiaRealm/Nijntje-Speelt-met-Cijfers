
/* ==== FUN_00470dec @ 00470dec ==== 
 * signature: int __register FUN_00470dec(int param_1, int param_2)
 * body: 00470dec-00470df5
 */

int FUN_00470dec(int param_1,int param_2)

{
  return (param_2 + *(int *)(param_1 + 0x24)) * *(int *)(param_1 + 0x14);
}


