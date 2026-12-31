
/* ==== FUN_004415ec @ 004415ec ==== 
 * signature: undefined __register FUN_004415ec(int * param_1, int param_2, int param_3)
 * body: 004415ec-00441670
 */

void FUN_004415ec(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  undefined4 extraout_EDX;
  int local_14 [2];
  undefined4 local_c;
  int *local_8;
  
  puVar3 = &stack0xfffffffc;
  local_8 = param_1;
  iVar1 = FUN_0043f9a0((int)param_1,param_2,param_3);
  if (iVar1 == 0) {
    if ((char)param_3 != '\0') {
      FUN_004165b4(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),local_14);
      iVar1 = FUN_00440194((int)local_8,local_14,&local_c);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      uVar2 = FUN_004413b8(param_2,iVar1);
      (**(code **)(*local_8 + 8))(local_8,param_2,uVar2,iVar1);
    }
  }
  else {
    if ((char)param_3 == '\0') {
      FUN_00441434(iVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    }
    else {
      puVar3 = &stack0xfffffffc;
      FUN_004414b4(iVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    }
    iVar1 = *(int *)local_8[5];
    (**(code **)(iVar1 + 0x7c))((int *)local_8[5],iVar1,puVar3);
  }
  return;
}


