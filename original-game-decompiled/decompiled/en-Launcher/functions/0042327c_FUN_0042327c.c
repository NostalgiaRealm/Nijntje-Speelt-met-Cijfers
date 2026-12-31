
/* ==== FUN_0042327c @ 0042327c ==== 
 * signature: undefined __register FUN_0042327c(int * param_1, char param_2)
 * body: 0042327c-00423358
 */

void FUN_0042327c(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  uVar1 = 0;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x423293;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    uVar1 = extraout_ECX;
  }
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_00403448(param_1,'\0',uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_0041f880;
  FUN_004060dc((undefined4 *)PTR_PTR_004839f0,(int *)&local_8);
  FUN_004233fc(param_1,&DAT_00423388,local_8,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_0041f880;
  FUN_004060dc((undefined4 *)PTR_PTR_00483848,(int *)&local_c);
  FUN_004233fc(param_1,&DAT_00423394,local_c,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_0041fb74;
  FUN_004060dc((undefined4 *)PTR_PTR_00483844,(int *)&local_10);
  FUN_004233fc(param_1,&DAT_004233a0,local_10,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_0041fa30;
  FUN_004060dc((undefined4 *)PTR_PTR_0048383c,(int *)&local_14);
  FUN_004233fc(param_1,FUN_004233ac,local_14,ppuVar2,uVar1);
  *in_FS_OFFSET = ppuVar2;
  FUN_004041ec((int *)&local_14,4);
  return;
}


