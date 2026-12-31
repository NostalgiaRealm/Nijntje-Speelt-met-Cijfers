
/* ==== FUN_0047988e @ 0047988e ==== 
 * signature: undefined __register FUN_0047988e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047988e-004798a4
 */

void FUN_0047988e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  bool bVar2;
  code *pcStack00000004;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(unaff_EBP + -0x58);
  FUN_0047f670(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),*(int *)(unaff_EBP + -8),
               CONCAT31((int3)((uint)param_3 >> 8),4),pbVar3);
  *(undefined1 *)(unaff_EBP + -0xd) = 1;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f48);
  if ((bool)in_ZF) {
    FUN_0047d324(*(int *)(unaff_EBP + -8));
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CLEAR");
  if ((bool)in_ZF) {
    FUN_0047d1c8(*(int *)(unaff_EBP + -8));
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  uVar1 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&DAT_00476424);
  bVar2 = (char)uVar1 == '\0';
  if (!bVar2) {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LAUNCH");
    if (bVar2) {
      FUN_0047e08c(*(int *)(unaff_EBP + -8));
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
  }
  *in_FS_OFFSET = pbVar3;
  pcStack00000004 = FUN_00479937;
  FUN_00403478(*(int **)(unaff_EBP + -0x18));
  return;
}


