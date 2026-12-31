
/* ==== FUN_0044d594 @ 0044d594 ==== 
 * signature: undefined __register FUN_0044d594(int * param_1)
 * body: 0044d594-0044d604
 */

void FUN_0044d594(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piVar1 = FUN_0044d56c(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    piVar1 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_004060dc((undefined4 *)PTR_PTR_00483ab0,(int *)&local_10);
    iVar2 = FUN_0040c0bc((int)&DAT_0041560c,'\x01',local_10,in_stack_ffffffd4,piVar1);
    FUN_00403c04(iVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0044d60c;
  FUN_004041c8((int *)&local_10);
  return;
}


