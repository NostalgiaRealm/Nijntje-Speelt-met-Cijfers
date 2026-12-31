
/* ==== FUN_00476ebc @ 00476ebc ==== 
 * signature: undefined __register FUN_00476ebc(int param_1, char * param_2, undefined1 * param_3, int * param_4, int * param_5)
 * body: 00476ebc-00476ff3
 */

void FUN_00476ebc(int param_1,char *param_2,undefined1 *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar2;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *local_24;
  undefined4 *local_20;
  char *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 *local_c;
  char *local_8;
  
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (char *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_34 = (code *)0x476ee5;
  local_c = param_3;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_0040421c(param_4,(undefined4 *)local_8);
  *local_c = 1;
  FUN_004041c8(param_5);
  iVar1 = FUN_004047cc(":",local_8);
  if (iVar1 == 0) {
    FUN_00408d7c(*(undefined **)(param_1 + 0x18),(int *)&local_10);
    FUN_004044d4((int *)&local_8,local_10,(undefined4 *)local_8);
  }
  else if (iVar1 != 2) {
    if (iVar1 == 1) {
      FUN_004046e8((int)local_8,2,0x7fffffff,(int *)&local_14);
      puVar2 = local_14;
      FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_1c);
      FUN_00408e04(local_1c,(int *)&local_18);
      FUN_004044d4(param_4,local_18,puVar2);
    }
    else {
      *local_c = 0;
      FUN_004046e8((int)local_8,1,iVar1 - 1,(int *)&local_20);
      puVar2 = local_20;
      FUN_00408d7c(*(undefined **)(param_1 + 0x18),(int *)&local_24);
      FUN_004044d4(param_5,local_24,puVar2);
      FUN_004046e8((int)local_8,iVar1 + 1,0x7fffffff,param_4);
    }
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00476ffb;
  pcStack_38 = (code *)0x476feb;
  FUN_004041ec((int *)&local_24,6);
  pcStack_38 = (code *)0x476ff3;
  FUN_004041c8((int *)&local_8);
  return;
}


