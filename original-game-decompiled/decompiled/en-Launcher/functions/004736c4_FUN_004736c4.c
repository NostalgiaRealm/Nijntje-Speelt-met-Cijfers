
/* ==== FUN_004736c4 @ 004736c4 ==== 
 * signature: undefined __register FUN_004736c4(int param_1, int param_2)
 * body: 004736c4-004736f7
 */

void FUN_004736c4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != *(int *)(param_1 + 8)) {
    if (0 < *(int *)(param_1 + 8)) {
      FUN_004026fc(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    if (0 < param_2) {
      iVar1 = FUN_004026dc(param_2);
      *(int *)(param_1 + 4) = iVar1;
      *(int *)(param_1 + 8) = param_2;
    }
  }
  return;
}


