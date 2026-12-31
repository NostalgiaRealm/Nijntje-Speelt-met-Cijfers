
/* ==== FUN_004759b0 @ 004759b0 ==== 
 * signature: undefined __register FUN_004759b0(undefined4 * param_1, char * param_2, int * param_3)
 * body: 004759b0-00475b41
 */

void FUN_004759b0(undefined4 *param_1,char *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *in_FS_OFFSET;
  undefined1 uVar3;
  char *pcVar4;
  uint **ppuVar5;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  char *local_c;
  undefined4 *local_8;
  
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_1c = 0;
  puStack_2c = (undefined1 *)0x4759d2;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  puStack_2c = (undefined1 *)0x4759da;
  FUN_00404678((int)local_c);
  uVar3 = 1;
  pcStack_30 = thunk_FUN_00403bcc;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  puStack_2c = &stack0xfffffffc;
  FUN_0040421c(param_3,local_8);
  ppuVar5 = &local_10;
  iVar1 = FUN_00404488(*param_3);
  FUN_004046e8(*param_3,iVar1,1,(int *)ppuVar5);
  FUN_004045d4(local_10,(uint *)&DAT_00475b58);
  if ((bool)uVar3) {
    iVar1 = FUN_00404488(*param_3);
    FUN_00404728(param_3,iVar1,1);
  }
  while( true ) {
    iVar1 = FUN_004047cc("\\",local_c);
    if (iVar1 == 0) break;
    uVar2 = iVar1 - 1;
    uVar3 = uVar2 == 0;
    FUN_004046e8((int)local_c,1,uVar2,(int *)&local_14);
    FUN_004045d4(local_14,(uint *)&DAT_00475b64);
    if ((bool)uVar3) {
      FUN_00404728((int *)&local_c,1,iVar1);
    }
    else {
      FUN_004046e8((int)local_c,1,uVar2,(int *)&local_18);
      FUN_004045d4(local_18,(uint *)FUN_00475b70);
      if ((bool)uVar3) {
        FUN_00404728((int *)&local_c,1,iVar1);
        iVar1 = FUN_00472c18((uint *)&DAT_00475b58,*param_3);
        if (iVar1 != 0) {
          FUN_00404728(param_3,iVar1,0x7fffffff);
        }
      }
      else {
        FUN_004046e8((int)local_c,1,uVar2,&local_1c);
        iStack_34 = local_1c;
        FUN_00404548(param_3,3);
        FUN_00404728((int *)&local_c,1,iVar1);
      }
    }
  }
  pcVar4 = local_c;
  FUN_00404548(param_3,3);
  *in_FS_OFFSET = (int)pcVar4;
  FUN_004041ec(&local_1c,6);
  return;
}


