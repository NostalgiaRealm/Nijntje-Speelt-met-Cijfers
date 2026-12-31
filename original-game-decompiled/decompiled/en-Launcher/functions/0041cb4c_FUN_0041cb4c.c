
/* ==== FUN_0041cb4c @ 0041cb4c ==== 
 * signature: undefined __register FUN_0041cb4c(int param_1, int param_2, undefined4 param_3)
 * body: 0041cb4c-0041cbf0
 */

void FUN_0041cb4c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  char *local_14;
  undefined1 local_10;
  char *local_c;
  int local_8;
  
  local_c = (char *)0x0;
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  FUN_00404260((int *)&local_c,param_2);
  local_8 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_8 = FUN_0041da7c(*(int *)(param_1 + 0x1c),local_c);
  }
  if (local_8 == 0) {
    if (*(short *)(param_1 + 0x52) != 0) {
      (**(code **)(param_1 + 0x50))
                (*(undefined4 *)(param_1 + 0x54),param_1,local_c,&local_8,param_3);
    }
    if (local_8 == 0) {
      local_14 = local_c;
      local_10 = 0xb;
      uVar2 = 0;
      iVar1 = FUN_0040c178((int)&DAT_004152dc,'\x01',(undefined4 *)PTR_PTR_00483900,0,&local_14);
      FUN_00403c04(iVar1);
    }
  }
  *in_FS_OFFSET = uVar2;
  FUN_004041c8((int *)&local_c);
  return;
}


