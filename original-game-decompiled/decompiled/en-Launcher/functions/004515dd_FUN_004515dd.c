
/* ==== FUN_004515dd @ 004515dd ==== 
 * signature: undefined __register FUN_004515dd(int * param_1, byte param_2, undefined4 param_3)
 * body: 004515dd-004515df
 */

void FUN_004515dd(int *param_1,byte param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  *(byte *)((int)param_1 + 0x22e) = param_2;
  if (param_1[0x9f] != 0) {
    FUN_00437dd8(param_1[0x9f],0xb02b,(uint)param_2,0);
    param_3 = extraout_ECX;
  }
  if (param_2 != 0) {
    if ((param_1[0x88] == 0) && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
      piVar1 = (int *)FUN_0043d808(param_1,0,CONCAT31((int3)((uint)param_3 >> 8),1),'\0','\x01');
      FUN_004511d8(param_1,piVar1,extraout_ECX_00);
    }
    FUN_00451694((int)param_1,'\x01');
    FUN_00451590(param_1);
  }
  return;
}


