
/* ==== FUN_00439e94 @ 00439e94 ==== 
 * signature: undefined __register FUN_00439e94(void)
 * body: 00439e94-00439e95
 */

void FUN_00439e94(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined3 uVar3;
  int unaff_EBP;
  
  while (iVar1 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8), 0 < iVar1) {
    piVar2 = (int *)FUN_00417a10(*(undefined4 **)(unaff_EBP + -0xc),iVar1 + -1);
    uVar3 = (undefined3)((uint)extraout_EDX >> 8);
    if (*(char *)((int)piVar2 + 0x5b) == '\x03') {
      FUN_00436154(piVar2,CONCAT31(uVar3,4),extraout_ECX);
    }
    else {
      FUN_00436154(piVar2,CONCAT31(uVar3,3),extraout_ECX);
    }
    FUN_00417900(*(int **)(unaff_EBP + -0xc),*(int *)(*(int *)(unaff_EBP + -0xc) + 8) + -1);
  }
  FUN_00403478(*(int **)(unaff_EBP + -0xc));
  FUN_00439cac(*(int *)(unaff_EBP + -4));
  return;
}


