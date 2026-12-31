
/* ==== FUN_00472cd0 @ 00472cd0 ==== 
 * signature: undefined __register FUN_00472cd0(uint * param_1, int param_2, char param_3)
 * body: 00472cd0-00472d94
 */

void FUN_00472cd0(uint *param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  uint **ppuVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  uint *local_20;
  byte local_19;
  int local_18;
  int local_14;
  char local_d;
  int local_c;
  uint *local_8;
  
  local_20 = (uint *)0x0;
  pcStack_28 = (code *)0x472ced;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_28 = (code *)0x472cf5;
  FUN_00404678(local_c);
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_14 = 0;
  local_19 = 0;
  local_18 = 1;
  pcStack_28 = (code *)&stack0xfffffffc;
  do {
    iVar2 = FUN_00404488(local_c);
    if (iVar2 <= local_18) {
LAB_00472d72:
      *in_FS_OFFSET = uStack_30;
      pcStack_28 = FUN_00472d9c;
      pcStack_2c = (code *)0x472d87;
      FUN_004041c8((int *)&local_20);
      pcStack_2c = (code *)0x472d94;
      FUN_004041ec(&local_c,2);
      return;
    }
    if (*(char *)(local_c + -1 + local_18) == local_d) {
      local_19 = local_19 ^ 1;
    }
    else {
      uVar3 = local_19 == 0;
      if ((bool)uVar3) {
        ppuVar4 = &local_20;
        uVar1 = FUN_00404488((int)local_8);
        FUN_004046e8(local_c,local_18,uVar1,(int *)ppuVar4);
        FUN_004045d4(local_20,local_8);
        if ((bool)uVar3) {
          local_14 = local_18;
          goto LAB_00472d72;
        }
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}


