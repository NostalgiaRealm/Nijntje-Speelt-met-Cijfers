
/* ==== FUN_00472780 @ 00472780 ==== 
 * signature: undefined __register FUN_00472780(int param_1, int param_2)
 * body: 00472780-004727ba
 */

void FUN_00472780(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_2) {
    iVar1 = FUN_00472778(param_1);
    if (param_2 < iVar1) {
      FUN_00417a10(*(undefined4 **)(param_1 + 4),param_2);
      return;
    }
  }
  piVar2 = FUN_0040c080((int *)&DAT_0046b248,'\x01',
                        (undefined4 *)"Animation frame index out of bounds");
  FUN_00403c04((int)piVar2);
  return;
}


