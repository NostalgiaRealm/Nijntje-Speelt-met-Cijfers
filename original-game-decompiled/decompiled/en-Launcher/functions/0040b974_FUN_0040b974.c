
/* ==== FUN_0040b974 @ 0040b974 ==== 
 * signature: undefined __register FUN_0040b974(void)
 * body: 0040b974-0040ba86
 */

void FUN_0040b974(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_004846ac;
  piVar3 = (int *)&DAT_004846dc;
  do {
    FUN_0040b938(iVar1 + 0x43,iVar1 + -1,0x482188,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_0040421c(piVar2,local_10);
    FUN_0040b938(iVar1 + 0x37,iVar1 + -1,0x4821b8,(int *)&local_14,0xb,(int)&stack0xfffffffc);
    FUN_0040421c(piVar3,local_14);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0048470c;
  piVar3 = (int *)&DAT_00484728;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_0040b938(local_c + 0x31,iVar1 + -1,0x4821e8,(int *)&local_18,6,(int)&stack0xfffffffc);
    FUN_0040421c(piVar2,local_18);
    FUN_0040b938(local_c + 0x2a,iVar1 + -1,0x482204,(int *)&local_1c,6,(int)&stack0xfffffffc);
    FUN_0040421c(piVar3,local_1c);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040ba8e;
  pcStack_30 = (code *)0x40ba86;
  FUN_004041ec((int *)&local_1c,4);
  return;
}


