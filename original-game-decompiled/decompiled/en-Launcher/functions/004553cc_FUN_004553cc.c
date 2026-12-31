
/* ==== FUN_004553cc @ 004553cc ==== 
 * signature: undefined __register FUN_004553cc(int param_1, int param_2)
 * body: 004553cc-00455428
 */

void FUN_004553cc(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(short *)(param_1 + 0x13a) != 0) {
    FUN_004043c0(&local_8,*(char **)(param_2 + 8));
    (**(code **)(param_1 + 0x138))
              (*(undefined4 *)(param_1 + 0x13c),param_1,*(undefined4 *)(param_2 + 4),param_2 + 0xc,
               local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00455430;
  pcStack_18 = (code *)0x455428;
  FUN_004041c8(&local_8);
  return;
}


