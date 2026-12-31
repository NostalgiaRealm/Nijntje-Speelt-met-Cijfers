
/* ==== FUN_0042685a @ 0042685a ==== 
 * signature: undefined __register FUN_0042685a(void)
 * body: 0042685a-004268d7
 */

void FUN_0042685a(void)

{
  HPALETTE pHVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (((8 < *(ushort *)(*(int *)(unaff_EBP + -0x3c) + 0xe)) &&
      (*(int *)(*(int *)(unaff_EBP + -0x3c) + 0x20) != 0)) && (*(int *)(unaff_EBP + -0x30) == 0)) {
    pHVar1 = FUN_0042240c((HGDIOBJ)0x0,*(undefined4 **)(unaff_EBP + -0x1c),
                          *(int *)(*(int *)(unaff_EBP + -0x3c) + 0x20));
    *(HPALETTE *)(unaff_EBP + -0x30) = pHVar1;
  }
  FUN_00402e8c((undefined4 *)(unaff_EBP + -0x9c),0x54,0);
  GetObjectA(*(HANDLE *)(unaff_EBP + -0x28),0x54,(LPVOID)(unaff_EBP + -0x9c));
  *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
  *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x1c);
  *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x20);
  *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x24);
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004268ef();
  return;
}


