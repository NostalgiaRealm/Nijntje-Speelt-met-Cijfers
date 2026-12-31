
/* ==== FUN_0042e8e5 @ 0042e8e5 ==== 
 * signature: undefined __register FUN_0042e8e5(undefined4 param_1, uint param_2, undefined1 * param_3)
 * body: 0042e8e5-0042e8e7
 */

void FUN_0042e8e5(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  
  *param_3 = 3;
  bVar1 = (char)param_2 - 2;
  if (bVar1 < 7) {
    *(undefined4 *)(param_3 + 4) = 1;
    iVar2 = 2;
  }
  else if (bVar1 == 7) {
    *(undefined4 *)(param_3 + 4) = 2;
    iVar2 = 9;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    iVar2 = 0;
  }
  *(uint *)(param_3 + 8) = ((param_2 & 0x7f) - iVar2) + 1;
  return;
}


