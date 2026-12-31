
/* ==== FUN_00438036 @ 00438036 ==== 
 * signature: undefined __register FUN_00438036(int param_1, int * param_2)
 * body: 00438036-00438037
 */

void FUN_00438036(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *param_2;
  if (iVar2 == 0xc) {
    puVar3 = FUN_00409208((char *)param_2[2]);
    FUN_00409234(*(int *)(param_1 + 100));
    *(undefined4 **)(param_1 + 100) = puVar3;
    FUN_004367e0(param_1,*param_2,param_2[1],param_2[2]);
  }
  else if (iVar2 == 0xd) {
    pcVar1 = *(char **)(param_1 + 100);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    pcVar1 = FUN_00409060((char *)param_2[2],pcVar1,param_2[1] + -1);
    iVar2 = FUN_00408ffc(pcVar1);
    param_2[3] = iVar2;
  }
  else if (iVar2 == 0xe) {
    if (*(char **)(param_1 + 100) == (char *)0x0) {
      param_2[3] = 0;
    }
    else {
      iVar2 = FUN_00408ffc(*(char **)(param_1 + 100));
      param_2[3] = iVar2;
    }
  }
  return;
}


