
/* ==== FUN_00449b38 @ 00449b38 ==== 
 * signature: undefined4 __register FUN_00449b38(int * param_1)
 * body: 00449b38-00449bfc
 */

undefined4 FUN_00449b38(int *param_1)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  LRESULT LVar4;
  HWND hWnd;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  
  uVar6 = 0;
  piVar3 = (int *)FUN_00449a7c((int)param_1);
  if (piVar3 == (int *)0x0) {
    if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
      uVar5 = FUN_00403604(param_1,(int)&PTR_FUN_004458d0);
      if ((char)uVar5 != '\0') {
        FUN_00448b50(param_1[0xd]);
      }
    }
  }
  else {
    if ((*(byte *)(piVar3 + 7) & 0x10) == 0) {
      FUN_00448b50((int)piVar3);
    }
    (**(code **)(*piVar3 + 0x44))();
    uVar6 = FUN_004491e8((int)piVar3,'\0');
    bVar2 = FUN_004496e4((int)piVar3,'\0');
    bVar2 = (byte)uVar6 | bVar2;
    if (bVar2 != 0) {
      FUN_00446a8c(piVar3);
    }
    piVar1 = *(int **)(*(int *)PTR_DAT_00483a70 + 0x44);
    piVar7 = (int *)CONCAT31((int3)((uint)uVar6 >> 8),bVar2);
    if (((piVar1 != (int *)0x0) && (piVar7 = piVar1, *(char *)((int)piVar1 + 0x22f) == '\x02')) &&
       (piVar3 == (int *)piVar1[0x96])) {
      LVar4 = SendMessageA((HWND)piVar1[0x95],0x234,0,0);
      if (LVar4 != 0) {
        hWnd = (HWND)FUN_0043d40c(piVar1);
        DrawMenuBar(hWnd);
      }
    }
    uVar6 = CONCAT31((int3)((uint)piVar7 >> 8),1);
  }
  return uVar6;
}


