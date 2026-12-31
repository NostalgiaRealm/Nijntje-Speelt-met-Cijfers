
/* ==== FUN_0044f2e0 @ 0044f2e0 ==== 
 * signature: undefined __register FUN_0044f2e0(int param_1, int * param_2)
 * body: 0044f2e0-0044f345
 */

void FUN_0044f2e0(int param_1,int *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_0043a74c(param_1,param_2);
  (**(code **)(*param_2 + 4))
            (param_2,"PixelsPerInch",
             CONCAT31((int3)((uint)extraout_ECX >> 8),*(undefined1 *)(param_1 + 0x5e)) ^ 1,
             FUN_0044f3e4,param_1,0,0);
  (**(code **)(*param_2 + 4))
            (param_2,"TextHeight",
             CONCAT31((int3)((uint)extraout_ECX_00 >> 8),*(undefined1 *)(param_1 + 0x5e)) ^ 1,
             FUN_0044f3c8,param_1,FUN_0044f3b0,param_1);
  (**(code **)(*param_2 + 4))(param_2,"IgnoreFontProperty",0,0,0,FUN_0044f390,param_1);
  return;
}


