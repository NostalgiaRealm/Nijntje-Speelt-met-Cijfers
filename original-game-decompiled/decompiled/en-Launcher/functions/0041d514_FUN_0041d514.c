
/* ==== FUN_0041d514 @ 0041d514 ==== 
 * signature: undefined __register FUN_0041d514(void)
 * body: 0041d514-0041d51f
 */

void FUN_0041d514(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 uStackY_18;
  code *pcStackY_14;
  undefined4 uStackY_c;
  code *pcStackY_8;
  
  pcStackY_8 = FUN_0041d520;
  SetEvent(*(HANDLE *)(*(int *)(unaff_EBP + -8) + 4));
  if (*(int *)(*(int *)(unaff_EBP + -0xc) + 8) < 1) {
    *in_FS_OFFSET = in_stack_00000000;
    pcStack00000008 = FUN_0041d54a;
    uStack00000004 = 0x41d542;
    FUN_00403478(*(int **)(unaff_EBP + -0xc));
    return;
  }
  uVar1 = FUN_00417a10(*(undefined4 **)(unaff_EBP + -0xc),0);
  *(undefined4 *)(unaff_EBP + -8) = uVar1;
  FUN_00417900(*(int **)(unaff_EBP + -0xc),0);
  pcStackY_8 = (code *)0x41d4ad;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0048486c);
  pcStackY_8 = thunk_FUN_00403bcc;
  uStackY_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_c;
  pcStackY_14 = thunk_FUN_00403918;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(**(int **)(unaff_EBP + -8) + 8))(*(undefined4 *)(**(int **)(unaff_EBP + -8) + 0xc));
  *in_FS_OFFSET = uStackY_18;
  FUN_0041d4f5();
  return;
}


