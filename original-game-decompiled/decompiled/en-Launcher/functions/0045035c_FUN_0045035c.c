
/* ==== FUN_0045035c @ 0045035c ==== 
 * signature: int __register FUN_0045035c(int * param_1)
 * body: 0045035c-00450442
 */

int FUN_0045035c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = FUN_0043d40c(param_1);
  iVar2 = (**(code **)PTR_DAT_0048399c)();
  iVar3 = FUN_00453dd0(DAT_00484be4);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_00453dbc(DAT_00484be4,iVar6);
      if (iVar2 == *(int *)(iVar4 + 4)) {
        iVar1 = FUN_00453dbc(DAT_00484be4,iVar6);
        return iVar1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = FUN_00453dd0(DAT_00484be4);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar5 = (int *)FUN_00417a10(*(undefined4 **)(DAT_00484be4 + 0x58),iVar6);
      FUN_00403478(piVar5);
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(**(int **)(DAT_00484be4 + 0x58) + 8))();
  (**(code **)PTR_DAT_004839ec)();
  iVar3 = FUN_00453dd0(DAT_00484be4);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_00453dbc(DAT_00484be4,iVar6);
      if (iVar2 == *(int *)(iVar4 + 4)) {
        iVar1 = FUN_00453dbc(DAT_00484be4,iVar6);
        return iVar1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}


