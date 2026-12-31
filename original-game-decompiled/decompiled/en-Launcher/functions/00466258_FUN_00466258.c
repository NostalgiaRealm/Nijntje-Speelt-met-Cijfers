
/* ==== FUN_00466258 @ 00466258 ==== 
 * signature: undefined __register FUN_00466258(int * param_1)
 * body: 00466258-00466295
 */

void FUN_00466258(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x56];
  FUN_00465d10(param_1,0xd8);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (param_1[0x33] != 0) {
    FUN_004660b8(param_1);
  }
  if (param_1[0x36] != 0) {
    FUN_0046616c(param_1);
  }
  return;
}


