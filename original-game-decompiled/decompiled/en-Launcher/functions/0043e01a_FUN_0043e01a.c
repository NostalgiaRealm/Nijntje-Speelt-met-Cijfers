
/* ==== FUN_0043e01a @ 0043e01a ==== 
 * signature: undefined1 __register FUN_0043e01a(undefined4 param_1, undefined4 param_2)
 * body: 0043e01a-0043e0af
 */

undefined1 FUN_0043e01a(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 uVar5;
  int unaff_EBP;
  
  cVar1 = *(char *)(*(int *)(unaff_EBP + -4) + 0x5b);
  uVar5 = CONCAT31((int3)((uint)param_2 >> 8),cVar1);
  if ((cVar1 == '\0') || ((byte)(cVar1 - 3U) < 2)) {
    iVar4 = *(int *)(unaff_EBP + -0x20) - *(int *)(unaff_EBP + -0x28);
    if (iVar4 < 1) {
      uVar5 = 0;
      **(undefined4 **)(unaff_EBP + -8) = 0;
    }
    else {
      piVar3 = *(int **)(unaff_EBP + -8);
      *piVar3 = (iVar4 + *(int *)(*(int *)(unaff_EBP + -4) + 0x48)) -
                (*(int *)(unaff_EBP + -0x30) - *(int *)(unaff_EBP + -0x38));
      if (cVar1 == '\x04') {
        FUN_00403674(*(int **)(unaff_EBP + -4),uVar5,piVar3);
        uVar5 = extraout_EDX;
      }
    }
  }
  bVar2 = *(byte *)(*(int *)(unaff_EBP + -4) + 0x5b);
  if (bVar2 < 3) {
    iVar4 = *(int *)(unaff_EBP + -0x1c) - *(int *)(unaff_EBP + -0x24);
    if (iVar4 < 1) {
      **(undefined4 **)(unaff_EBP + -0xc) = 0;
    }
    else {
      piVar3 = *(int **)(unaff_EBP + -0xc);
      *piVar3 = (iVar4 + *(int *)(*(int *)(unaff_EBP + -4) + 0x4c)) -
                (*(int *)(unaff_EBP + -0x2c) - *(int *)(unaff_EBP + -0x34));
      if (bVar2 == 2) {
        FUN_00403674(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar5 >> 8),bVar2),piVar3);
      }
    }
  }
  return *(undefined1 *)(unaff_EBP + -0xd);
}


