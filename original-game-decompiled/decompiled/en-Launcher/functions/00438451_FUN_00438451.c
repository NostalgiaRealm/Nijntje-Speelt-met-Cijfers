
/* ==== FUN_00438451 @ 00438451 ==== 
 * signature: undefined __register FUN_00438451(int * param_1, int param_2)
 * body: 00438451-00438476
 */

void FUN_00438451(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  int unaff_EBX;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_00438224(param_1,param_2,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
  return;
}


