
/* ==== FUN_004140ec @ 004140ec ==== 
 * signature: undefined1 __register FUN_004140ec(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 004140ec-00414120
 */

undefined1 FUN_004140ec(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3,(int)&uStack_8 + 3);
  return *(undefined1 *)(param_4 * 3 + 0x48236a + (uStack_8 >> 0x18));
}


