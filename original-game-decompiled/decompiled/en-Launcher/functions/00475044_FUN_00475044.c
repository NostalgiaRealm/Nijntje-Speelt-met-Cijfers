
/* ==== FUN_00475044 @ 00475044 ==== 
 * signature: undefined __register FUN_00475044(undefined4 * param_1, int * param_2)
 * body: 00475044-004750c6
 */

void FUN_00475044(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  uint **ppuVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_c;
  undefined4 *local_8;
  
  local_c = (uint *)0x0;
  pcStack_14 = (code *)0x47505d;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  uVar2 = 1;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  ppuVar3 = &local_c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404488((int)local_8);
  FUN_004046e8((int)local_8,iVar1,1,(int *)ppuVar3);
  FUN_004045d4(local_c,(uint *)FUN_004750dc);
  if (!(bool)uVar2) {
    FUN_00404490((int *)&local_8,(undefined4 *)FUN_004750dc);
  }
  FUN_0040421c(param_2,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004750ce;
  pcStack_18 = (code *)0x4750c6;
  FUN_004041ec((int *)&local_c,2);
  return;
}


