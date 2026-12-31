
/* ==== FUN_004411b4 @ 004411b4 ==== 
 * signature: undefined __register FUN_004411b4(int param_1)
 * body: 004411b4-004411d9
 */

void FUN_004411b4(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = FUN_0043bea8(*(int *)(param_1 + 0x14));
    if (0 < iVar1) {
      FUN_0043fa08(param_1,0,extraout_ECX);
    }
  }
  return;
}


