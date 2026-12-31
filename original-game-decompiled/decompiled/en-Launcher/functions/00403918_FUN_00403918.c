
/* ==== FUN_00403918 @ 00403918 ==== 
 * signature: undefined4 __register FUN_00403918(void)
 * body: 00403918-00403a1b;00403a3c-00403a41
 */

undefined4 FUN_00403918(void)

{
  int iVar1;
  ULONG_PTR UVar2;
  LONG LVar3;
  PEXCEPTION_RECORD pEVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  PVOID pvVar7;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  undefined4 uStackY_34;
  PCONTEXT pCStackY_30;
  undefined4 uStackY_2c;
  undefined4 uStackY_24;
  PVOID pvStackY_20;
  ULONG_PTR UStackY_1c;
  undefined4 uStackY_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  UVar2 = in_stack_00000004->ExceptionInformation[1];
  pvVar7 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  pEVar4 = in_stack_00000004;
  if (in_stack_00000004->ExceptionCode != 0xeedfade) {
    FUN_004033ac();
    if (DAT_00484010 == (code *)0x0) {
      return 1;
    }
    UVar2 = (*DAT_00484010)();
    if (UVar2 == 0) {
      return 1;
    }
    if (((in_stack_00000004->ExceptionCode != 0xeefface) &&
        (UVar2 = FUN_00403830(UVar2), DAT_0048202c != 0)) && (DAT_00482028 == '\0')) {
      LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004);
      if (LVar3 == 0) {
        return 1;
      }
      pvVar7 = in_stack_00000004->ExceptionAddress;
      pEVar4 = in_stack_00000004;
      goto LAB_004039cc;
    }
    pvVar7 = in_stack_00000004->ExceptionAddress;
    pEVar4 = in_stack_00000004;
  }
  if ((1 < DAT_0048202c) && (DAT_00482028 == '\0')) {
    uStackY_14 = 0x4039c4;
    LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004);
    if (LVar3 == 0) {
      return 1;
    }
  }
LAB_004039cc:
  pEVar4->ExceptionFlags = pEVar4->ExceptionFlags | 2;
  uStackY_14 = *in_FS_OFFSET;
  uStackY_24 = 0;
  uStackY_2c = 0x4039f0;
  pCStackY_30 = in_stack_00000008;
  uStackY_34 = 0x4039f0;
  pvStackY_20 = pvVar7;
  UStackY_1c = UVar2;
  (*DAT_00484018)();
  uStackY_34 = 0x4039f9;
  puVar5 = FUN_00406348();
  uStackY_34 = *puVar5;
  *puVar5 = &uStackY_34;
  iVar1 = *(int *)(unaff_ESI + 4);
  *(code **)(unaff_ESI + 4) = thunk_FUN_00403bcc;
  FUN_00403880();
                    /* WARNING: Could not recover jumptable at 0x00403a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*(code *)(iVar1 + 5))();
  return uVar6;
}


