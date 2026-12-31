
/* ==== FUN_004439f4 @ 004439f4 ==== 
 * signature: undefined __register FUN_004439f4(int param_1, HIMAGELIST param_2)
 * body: 004439f4-00443a2a
 */

void FUN_004439f4(int param_1,HIMAGELIST param_2)

{
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x34);
  local_c = *(int *)(param_1 + 0x30);
  ImageList_GetIconSize(param_2,&local_8,&local_c);
  *(int *)(param_1 + 0x34) = local_8;
  *(int *)(param_1 + 0x30) = local_c;
  FUN_00443930(param_1);
  return;
}


