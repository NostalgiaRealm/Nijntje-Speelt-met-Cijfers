
/* ==== FUN_00472940 @ 00472940 ==== 
 * signature: undefined __register FUN_00472940(int param_1, int param_2, int param_3)
 * body: 00472940-0047297f
 */

void FUN_00472940(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((-1 < param_2) && (iVar1 = FUN_00472778(param_1), param_2 < iVar1)) {
    FUN_00417b04(*(int **)(param_1 + 8),param_2,param_3);
    return;
  }
  piVar2 = FUN_0040c080((int *)&DAT_0046b248,'\x01',
                        (undefined4 *)"Animation frame index out of bounds");
  FUN_00403c04((int)piVar2);
  return;
}


