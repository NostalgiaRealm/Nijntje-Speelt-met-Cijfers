
/* ==== FUN_0040d6c2 @ 0040d6c2 ==== 
 * signature: undefined __register FUN_0040d6c2(void)
 * body: 0040d6c2-0040d6c3
 */

void FUN_0040d6c2(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd0;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int iStack_18;
  DWORD DStack_14;
  undefined1 uStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_18 = 0;
  pcStack_24 = thunk_FUN_00403bcc;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    piVar2 = FUN_0040c13c((int *)&DAT_00407f84,'\x01',(undefined4 *)PTR_PTR_00483b84);
  }
  else {
    uStack_10 = 0;
    DStack_14 = DVar1;
    FUN_0040b878(DVar1,&iStack_18);
    iStack_c = iStack_18;
    uStack_8 = 0xb;
    in_stack_ffffffd0 = 1;
    piVar2 = (int *)FUN_0040c178((int)&DAT_00407f84,'\x01',(undefined4 *)PTR_PTR_00483a9c,1,
                                 &DStack_14);
  }
  piVar2[3] = DVar1;
  FUN_00403c04((int)piVar2);
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_0040d75b;
  FUN_004041c8(&iStack_18);
  return;
}


