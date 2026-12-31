
/* ==== FUN_004575c1 @ 004575c1 ==== 
 * signature: char __register FUN_004575c1(int param_1, undefined4 param_2, int * param_3)
 * body: 004575c1-004575c3
 */

char FUN_004575c1(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(DAT_00484be4 + 0x6c);
  if (iVar3 == 0) {
LAB_004575ef:
    iVar2 = *(int *)(param_1 + 0x44);
    if ((iVar3 != iVar2) && (iVar2 != 0)) {
      iVar3 = FUN_00437dd8(iVar2,param_2,0,param_3);
      if (iVar3 == 1) goto LAB_0045760f;
    }
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_00437dd8(iVar3,param_2,0,param_3);
    if (iVar2 != 1) goto LAB_004575ef;
LAB_0045760f:
    cVar1 = '\x01';
  }
  if (cVar1 == '\0') {
    uVar4 = FUN_00403604(param_3,(int)&PTR_FUN_004426ec);
    if ((((char)uVar4 != '\0') && (*(char *)((int)param_3 + 0x6a) != '\0')) &&
       ((char)param_3[0x18] != '\0')) {
      FUN_0044318c(param_3,*(short *)((int)param_3 + 0x42) != 0);
    }
  }
  return cVar1;
}


