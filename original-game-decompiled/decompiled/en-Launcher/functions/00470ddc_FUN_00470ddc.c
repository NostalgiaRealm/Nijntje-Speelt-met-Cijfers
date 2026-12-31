
/* ==== FUN_00470ddc @ 00470ddc ==== 
 * signature: int __register FUN_00470ddc(int param_1, int param_2)
 * body: 00470ddc-00470de8
 */

int FUN_00470ddc(int param_1,int param_2)

{
  return (param_2 + *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c)) * *(int *)(param_1 + 0x14);
}


