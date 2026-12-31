
/* ==== COMCTL32.DLL::ImageList_DragMove @ 0042812c ==== 
 * signature: BOOL __stdcall ImageList_DragMove(int x, int y)
 * body: 0042812c-00428131
 * thunk to: COMCTL32.DLL::ImageList_DragMove
 */

BOOL __stdcall ImageList_DragMove(int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042812c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragMove(x,y);
  return BVar1;
}


