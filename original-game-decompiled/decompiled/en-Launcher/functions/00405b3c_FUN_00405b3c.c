
/* ==== FUN_00405b3c @ 00405b3c ==== 
 * signature: undefined __register FUN_00405b3c(undefined4 param_1)
 * body: 00405b3c-00405b76
 */

void FUN_00405b3c(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  iVar1 = DAT_00482038;
  puStack_1c = &stack0xfffffffc;
  if (DAT_00482038 != 0) {
    pcStack_20 = thunk_FUN_00403918;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    (**(code **)(iVar1 + 4))(param_1);
    *in_FS_OFFSET = uStack_24;
    FUN_00405b81();
    return;
  }
  return;
}


