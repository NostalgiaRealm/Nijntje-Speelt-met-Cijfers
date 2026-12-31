
/* ==== FUN_0043d7a5 @ 0043d7a5 ==== 
 * signature: undefined __register FUN_0043d7a5(int param_1, int * param_2)
 * body: 0043d7a5-0043d805
 */

void FUN_0043d7a5(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 local_14;
  
  if ((*(int *)(param_1 + 0x194) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x194) + 8), -1 < iVar2 + -1)) {
    local_14 = 0;
    do {
      piVar1 = (int *)FUN_00417a10(*(undefined4 **)(param_1 + 0x194),local_14);
      FUN_004178b4(param_2,(int)piVar1);
      FUN_00403674(piVar1,param_2,extraout_ECX);
      local_14 = local_14 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


