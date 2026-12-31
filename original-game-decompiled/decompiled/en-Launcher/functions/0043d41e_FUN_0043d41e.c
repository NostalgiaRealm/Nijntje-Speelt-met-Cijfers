
/* ==== FUN_0043d41e @ 0043d41e ==== 
 * signature: undefined __register FUN_0043d41e(int param_1, int * param_2)
 * body: 0043d41e-0043d41f
 */

void FUN_0043d41e(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004165dc(0x7fffffff,0x7fffffff,0,param_2,0);
  iVar1 = FUN_0043a13c(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0043a100(param_1,iVar3);
      if ((*(char *)(iVar2 + 0x57) != '\0') ||
         (((*(byte *)(iVar2 + 0x1c) & 0x10) != 0 && ((*(byte *)(iVar2 + 0x51) & 4) == 0)))) {
        if (*(int *)(iVar2 + 0x40) < *param_2) {
          *param_2 = *(int *)(iVar2 + 0x40);
        }
        if (*(int *)(iVar2 + 0x44) < param_2[1]) {
          param_2[1] = *(int *)(iVar2 + 0x44);
        }
        if (param_2[2] < *(int *)(iVar2 + 0x40) + *(int *)(iVar2 + 0x48)) {
          param_2[2] = *(int *)(iVar2 + 0x40) + *(int *)(iVar2 + 0x48);
        }
        if (param_2[3] < *(int *)(iVar2 + 0x44) + *(int *)(iVar2 + 0x4c)) {
          param_2[3] = *(int *)(iVar2 + 0x44) + *(int *)(iVar2 + 0x4c);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


