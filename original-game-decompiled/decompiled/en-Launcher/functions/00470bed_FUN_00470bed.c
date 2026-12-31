
/* ==== FUN_00470bed @ 00470bed ==== 
 * signature: undefined __register FUN_00470bed(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00470bed-00470bef
 */

void FUN_00470bed(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int iVar6;
  char cVar7;
  int iStack_24;
  
  FUN_0046e714(param_1,param_2,param_3,*(uint *)(*(int *)(param_1 + 100) + 0x1a8),
               *(int *)(*(int *)(param_1 + 100) + 0x1ac));
  cVar7 = *(char *)(param_1 + 0x58);
  uVar4 = FUN_00403604(*(int **)(param_1 + 4),(int)&PTR_FUN_0046b838);
  if ((char)uVar4 != '\0') {
    if ((cVar7 == '\0') || (*(int *)(*(int *)(param_1 + 4) + 0x5c) != *(int *)(param_1 + 0x44))) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
  }
  uVar4 = FUN_00403604(*(int **)(param_1 + 4),(int)&PTR_FUN_0046b8c8);
  iVar6 = extraout_EDX;
  if ((char)uVar4 != '\0') {
    iVar6 = extraout_EDX;
    if ((cVar7 == '\0') ||
       (iVar6 = param_1, *(int *)(*(int *)(param_1 + 4) + 400) != *(int *)(param_1 + 0x44))) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
  }
  if (cVar7 != '\0') {
    uVar4 = extraout_ECX;
    if (*(short *)(param_1 + 0x11a) != 0) {
      (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x11c),param_1,param_2);
      uVar4 = extraout_ECX_00;
      iVar6 = extraout_EDX_00;
    }
    iStack_24 = *(int *)(param_1 + 0x34);
    if (*(char *)(param_1 + 0x11) != '\0') {
      iStack_24 = 0;
    }
    if ((*(int *)(param_1 + 0x34) < 0) ||
       (iVar6 = param_1, *(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x34))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((iStack_24 < 0) || (*(int *)(param_1 + 0x1c) <= iStack_24)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (((bVar2) ||
        (iVar5 = FUN_00470eec(param_1), uVar4 = extraout_ECX_01, iVar6 = extraout_EDX_01, iVar5 != 0
        )) || (*(int *)(param_1 + 0x4c) != 0x1fffffff)) {
      if (*(char *)(param_1 + 0x78) != '\0') {
        FUN_00403604(*(int **)(param_1 + 4),(int)&PTR_FUN_0046b838);
        uVar4 = extraout_ECX_02;
        iVar6 = extraout_EDX_02;
      }
      if ((bVar1) || (*(char *)(param_1 + 0x10) != '\0')) {
        if (*(char *)(param_1 + 0x10) == '\0') {
          if (bVar1) {
            if (bVar2) {
              FUN_0046f2ac(param_1,iVar6,uVar4,(int)&stack0xfffffffc);
            }
            else {
              FUN_0046fd00();
            }
          }
        }
        else {
          FUN_00470494();
        }
      }
      else if (((!bVar2) ||
               (param_1 = FUN_00470eec(param_1), uVar4 = extraout_ECX_03, iVar6 = extraout_EDX_03,
               param_1 != 0)) || (bVar3)) {
        FUN_0046efa8(param_1,iVar6,uVar4,(int)&stack0xfffffffc);
      }
      else {
        FUN_0046ee74();
      }
    }
  }
  return;
}


