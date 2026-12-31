
/* ==== FUN_0041d9e4 @ 0041d9e4 ==== 
 * signature: undefined __register FUN_0041d9e4(int param_1, int param_2, char * param_3, char * param_4)
 * body: 0041d9e4-0041da61
 */

void FUN_0041d9e4(int param_1,int param_2,char *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *local_10;
  undefined1 local_c;
  char *local_8;
  
  local_8 = param_3;
  if (param_2 != 0) {
    uVar1 = FUN_00408374(param_3,param_4);
    if (((char)uVar1 == '\0') && (param_1 == *(int *)(param_2 + 4))) {
      iVar2 = FUN_0041da7c(param_1,param_4);
      if (iVar2 != 0) {
        local_10 = param_4;
        local_c = 0xb;
        iVar2 = FUN_0040c178((int)&DAT_00415554,'\x01',(undefined4 *)PTR_PTR_00483a34,0,&local_10);
        FUN_00403c04(iVar2);
      }
    }
  }
  if (((*(byte *)(param_1 + 0x1c) & 0x10) != 0) && (*(int *)(param_1 + 4) != 0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),param_2,local_8,param_4);
  }
  return;
}


