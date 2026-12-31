
/* ==== FUN_0043f873 @ 0043f873 ==== 
 * signature: undefined4 __register FUN_0043f873(void)
 * body: 0043f873-0043f8c5
 */

undefined4 FUN_0043f873(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if ((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x1c) & 0x10) == 0) {
    iVar1 = *(int *)(unaff_EBP + -4);
    iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + 0x14);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x3c);
    iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x14);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(unaff_EBP + -4);
    *(code **)(iVar1 + 0x38) = FUN_00441704;
  }
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_004037f4(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = in_stack_00000000;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


