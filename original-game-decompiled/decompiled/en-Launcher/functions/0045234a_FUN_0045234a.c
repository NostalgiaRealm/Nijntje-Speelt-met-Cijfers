
/* ==== FUN_0045234a @ 0045234a ==== 
 * signature: undefined __register FUN_0045234a(int * param_1, int param_2)
 * body: 0045234a-00452400
 */

void FUN_0045234a(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int local_28;
  int local_24;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  local_8 = param_1;
  if ((*(char *)((int)param_1 + 0x2e2) != '\0') &&
     ((*(int *)(*(int *)(param_2 + 8) + 8) != 0 || (*(int *)(*(int *)(param_2 + 8) + 0xc) != 0)))) {
    iVar1 = *(int *)(param_2 + 8);
    iVar2 = FUN_0045035c(param_1);
    FUN_00453b24(iVar2,&local_18);
    iVar2 = FUN_0045035c(local_8);
    FUN_00453b24(iVar2,&local_28);
    FUN_00452320((int *)(iVar1 + 8),local_18,local_28,(int)puVar3);
    iVar2 = FUN_0045035c(local_8);
    FUN_00453b24(iVar2,&local_28);
    FUN_00452320((int *)(iVar1 + 0xc),local_14,local_24,(int)puVar4);
    FUN_00452320((int *)(iVar1 + 8),local_10,local_8[0x12],(int)&stack0xfffffffc);
    FUN_00452320((int *)(iVar1 + 0xc),local_c,local_8[0x13],(int)&stack0xfffffffc);
  }
  FUN_0043b9a8(local_8,param_2);
  return;
}


