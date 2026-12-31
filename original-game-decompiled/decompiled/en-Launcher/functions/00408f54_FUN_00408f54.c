
/* ==== FUN_00408f54 @ 00408f54 ==== 
 * signature: BOOL __register FUN_00408f54(void)
 * body: 00408f54-00408fc6
 */

BOOL FUN_00408f54(void)

{
  BOOL BVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  LPCSTR in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  
  if (in_stack_00000004 == (LPCSTR)0x0) {
    in_stack_00000004 = (LPCSTR)0x0;
  }
  BVar1 = GetDiskFreeSpaceA(in_stack_00000004,&local_8,&local_c,&local_10,&local_14);
  iVar2 = FUN_00405144(local_8 * local_c,0,extraout_ECX,local_10);
  *in_stack_00000008 = iVar2;
  in_stack_00000008[1] = extraout_EDX;
  iVar2 = FUN_00405144(local_8 * local_c,0,in_stack_00000008,local_14);
  *in_stack_0000000c = iVar2;
  in_stack_0000000c[1] = extraout_EDX_00;
  return BVar1;
}


