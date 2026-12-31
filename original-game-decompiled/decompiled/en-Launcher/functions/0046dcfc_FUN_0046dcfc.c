
/* ==== FUN_0046dcfc @ 0046dcfc ==== 
 * signature: undefined __register FUN_0046dcfc(int param_1, undefined4 param_2, undefined4 param_3, byte param_4)
 * body: 0046dcfc-0046de19
 */

void FUN_0046dcfc(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  POINT pt;
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  LONG local_3c;
  LONG local_38;
  RECT local_31;
  char local_21;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcStack_4c = (code *)0x46dd19;
  local_c = param_3;
  local_8 = param_2;
  local_1c = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  pcStack_50 = thunk_FUN_00403bcc;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  local_10 = 0;
  iVar5 = 0;
  pcStack_4c = (code *)&stack0xfffffffc;
  while( true ) {
    iVar3 = FUN_00472200(param_1);
    if (iVar3 <= iVar5) break;
    piVar1 = (int *)FUN_0046de30(param_1,iVar5);
    bVar6 = param_4 < 7;
    if (param_4 < 8) {
      bVar6 = (*(byte *)((int)piVar1 + ((int)(param_4 & 0x7f) >> 3) + 0xa1) >> (param_4 & 7) & 1) !=
              0;
    }
    if (bVar6) {
      FUN_0046dcb0(param_1,piVar1,&local_18);
      local_31.left = local_18;
      local_31.top = local_14;
      local_31.right = piVar1[6] + local_18;
      local_31.bottom = piVar1[0xb] + local_14;
      FUN_004165b4(local_8,local_c,&local_3c);
      pt.y = local_38;
      pt.x = local_3c;
      BVar2 = PtInRect(&local_31,pt);
      if (BVar2 != 0) {
        FUN_004178b4(local_1c,(int)piVar1);
      }
    }
    iVar5 = iVar5 + 1;
  }
  local_21 = '\0';
  iVar5 = local_1c[2];
  if (-1 < iVar5 + -1) {
    iVar3 = 0;
    do {
      iVar4 = FUN_00417a10(local_1c,iVar3);
      if ((local_21 == '\0') ||
         (*(int *)(iVar4 + 0x2c) * *(int *)(iVar4 + 0x18) <
          *(int *)(local_20 + 0x2c) * *(int *)(local_20 + 0x18))) {
        local_21 = '\x01';
        local_20 = iVar4;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (local_21 != '\0') {
    local_10 = local_20;
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_0046de21;
  pcStack_50 = (code *)0x46de19;
  FUN_00403478(local_1c);
  return;
}


