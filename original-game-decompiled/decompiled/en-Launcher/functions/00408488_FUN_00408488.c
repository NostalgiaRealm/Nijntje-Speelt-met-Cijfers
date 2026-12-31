
/* ==== FUN_00408488 @ 00408488 ==== 
 * signature: int __register FUN_00408488(PCNZCH param_1, PCNZCH param_2, int param_3)
 * body: 00408488-004084a7
 */

int FUN_00408488(PCNZCH param_1,PCNZCH param_2,int param_3)

{
  int iVar1;
  
  iVar1 = CompareStringA(0x400,1,param_1,param_3,param_2,param_3);
  return iVar1 + -2;
}


