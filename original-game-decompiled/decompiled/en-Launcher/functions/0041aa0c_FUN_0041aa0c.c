
/* ==== FUN_0041aa0c @ 0041aa0c ==== 
 * signature: bool __register FUN_0041aa0c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041aa0c-0041aa1f
 */

bool FUN_0041aa0c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0041c7b0(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


