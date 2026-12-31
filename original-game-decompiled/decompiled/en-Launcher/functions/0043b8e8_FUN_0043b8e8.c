
/* ==== FUN_0043b8e8 @ 0043b8e8 ==== 
 * signature: undefined __register FUN_0043b8e8(int * param_1, int param_2)
 * body: 0043b8e8-0043b9a4
 */

void FUN_0043b8e8(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  BOOL BVar4;
  
  if ((((*(char *)((int)param_1 + 0x1a5) == '\0') || ((*(byte *)(param_1 + 0x14) & 0x10) == 0)) ||
      (param_1[0xc] == 0)) || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 8) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 2) == 0) {
    BVar4 = IsWindowVisible((HWND)param_1[0x60]);
    if (BVar4 == 0) goto LAB_0043b92d;
    bVar2 = true;
  }
  else {
LAB_0043b92d:
    bVar2 = false;
  }
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 1) == 0) {
    BVar4 = IsWindowVisible((HWND)param_1[0x60]);
    if (BVar4 != 0) {
      bVar3 = true;
      goto LAB_0043b955;
    }
  }
  bVar3 = false;
LAB_0043b955:
  if ((bVar1) && (bVar2 || bVar3)) {
    FUN_0043d314((int)param_1);
  }
  if ((*(byte *)((int)param_1 + 0x55) & 2) == 0) {
    FUN_0043d6f0((int)param_1);
  }
  FUN_0043870c(param_1,param_2);
  if ((bVar1) && ((bVar2 || bVar3 || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 0xc0) != 0)))) {
    FUN_0043d314((int)param_1);
  }
  return;
}


