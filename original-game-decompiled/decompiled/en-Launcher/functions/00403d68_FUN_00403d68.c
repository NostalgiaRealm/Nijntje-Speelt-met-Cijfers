
/* ==== FUN_00403d68 @ 00403d68 ==== 
 * signature: undefined4 __register FUN_00403d68(void)
 * body: 00403d68-00403e04
 */

/* WARNING: Removing unreachable block (ram,0x00403d41) */
/* WARNING: Removing unreachable block (ram,0x00403ce0) */
/* WARNING: Removing unreachable block (ram,0x00403ce2) */
/* WARNING: Removing unreachable block (ram,0x00403d45) */
/* WARNING: Removing unreachable block (ram,0x00403ce9) */
/* WARNING: Removing unreachable block (ram,0x00403d2d) */
/* WARNING: Removing unreachable block (ram,0x00403cf0) */
/* WARNING: Removing unreachable block (ram,0x00403cf3) */
/* WARNING: Removing unreachable block (ram,0x00403d51) */
/* WARNING: Removing unreachable block (ram,0x00403d29) */
/* WARNING: Removing unreachable block (ram,0x00403d0a) */
/* WARNING: Removing unreachable block (ram,0x00403d0c) */
/* WARNING: Removing unreachable block (ram,0x00403d13) */
/* WARNING: Removing unreachable block (ram,0x00403d16) */
/* WARNING: Removing unreachable block (ram,0x00403d19) */
/* WARNING: Removing unreachable block (ram,0x00403d3d) */
/* WARNING: Removing unreachable block (ram,0x00403d49) */
/* WARNING: Removing unreachable block (ram,0x00403d4d) */
/* WARNING: Removing unreachable block (ram,0x00403cd7) */
/* WARNING: Removing unreachable block (ram,0x00403cd9) */
/* WARNING: Removing unreachable block (ram,0x00403cf5) */
/* WARNING: Removing unreachable block (ram,0x00403cff) */
/* WARNING: Removing unreachable block (ram,0x00403d01) */
/* WARNING: Removing unreachable block (ram,0x00403d35) */
/* WARNING: Removing unreachable block (ram,0x00403d31) */
/* WARNING: Removing unreachable block (ram,0x00403d39) */

undefined4 FUN_00403d68(void)

{
  LONG LVar1;
  int iVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  
  if (((in_stack_00000004->ExceptionFlags & 6) == 0) &&
     ((DAT_00482028 != '\0' ||
      (LVar1 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar1 != 0)))) {
    FUN_004033ac();
    (*DAT_00484018)();
    if ((DAT_00484010 != (code *)0x0) && (iVar2 = (*DAT_00484010)(0x403dae), iVar2 != 0)) {
      FUN_004038f8(iVar2);
      if (DAT_00484004 != (code *)0x0) {
        (*DAT_00484004)();
      }
      uVar3 = FUN_004041bc(0xd9);
      return uVar3;
    }
    uVar3 = FUN_004027e0(0xff,0x18438b14);
    return uVar3;
  }
  return 0;
}


