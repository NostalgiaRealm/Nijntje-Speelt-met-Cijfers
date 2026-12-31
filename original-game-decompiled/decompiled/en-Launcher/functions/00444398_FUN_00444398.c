
/* ==== FUN_00444398 @ 00444398 ==== 
 * signature: undefined __register FUN_00444398(int param_1)
 * body: 00444398-004443e4
 */

void FUN_00444398(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (*(int *)(param_1 + 0x5c) < 1) {
    if ((*(int *)(param_1 + 0x4c) != 0) &&
       (iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 8), -1 < iVar3 + -1)) {
      iVar2 = 0;
      do {
        piVar1 = (int *)FUN_00417a10(*(undefined4 **)(param_1 + 0x4c),iVar2);
        FUN_00403674(piVar1,extraout_EDX,extraout_ECX);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (*(short *)(param_1 + 0x62) != 0) {
      (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 100),param_1);
    }
  }
  return;
}


