
/* ==== FUN_00474944 @ 00474944 ==== 
 * signature: undefined __register FUN_00474944(undefined4 * param_1, int * param_2)
 * body: 00474944-004749d2
 */

void FUN_00474944(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  byte **ppbVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_10;
  uint *local_c;
  undefined4 *local_8;
  
  local_c = (uint *)0x0;
  local_10 = (byte *)0x0;
  pcStack_18 = (code *)0x47495b;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppbVar3 = &local_10;
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404488((int)local_8);
  uVar2 = iVar1 + -3 == 0;
  FUN_004046e8((int)local_8,iVar1 + -3,4,(int *)ppbVar3);
  FUN_00408258(local_10,(int *)&local_c);
  FUN_004045d4(local_c,(uint *)&DAT_004749e8);
  if (!(bool)uVar2) {
    FUN_00404490((int *)&local_8,(undefined4 *)&DAT_004749f8);
  }
  FUN_0040421c(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004749da;
  pcStack_1c = (code *)0x4749d2;
  FUN_004041ec((int *)&local_10,3);
  return;
}


