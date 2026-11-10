// rea decompile_all
// name: FUN_1000b5598
// address: 0x1000b5598
// body: available
// range: 0x1000b5598-0x1000b5757 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000b5738 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000b5598(undefined8 param_1,undefined8 *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar2;
  undefined8 *puVar3;
  long extraout_x8_01;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_3 == 1) {
    puVar7 = *(undefined8 **)(param_4 & 0xfffffffffffffffe);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar7[-1] + 0x40));
    puVar8 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    puVar3 = param_2;
  }
  else {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(param_3 << 3);
    lVar9 = -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    puVar8 = &stack0xffffffffffffffb0 + lVar9;
    if (param_3 != 0) {
      uVar4 = 0;
      uVar2 = param_4 & 0xfffffffffffffffe;
      if (3 < param_3) {
        if (0x1f < (long)puVar8 - uVar2) {
          uVar4 = param_3 & 0xfffffffffffffffc;
          puVar3 = (undefined8 *)(uVar2 + 0x10);
          puVar7 = (undefined8 *)(&stack0xffffffffffffffc0 + lVar9);
          uVar5 = uVar4;
          do {
            uVar10 = puVar3[-2];
            uVar12 = puVar3[1];
            uVar11 = *puVar3;
            puVar7[-1] = puVar3[-1];
            puVar7[-2] = uVar10;
            puVar7[1] = uVar12;
            *puVar7 = uVar11;
            puVar3 = puVar3 + 4;
            puVar7 = puVar7 + 4;
            uVar5 = uVar5 - 4;
          } while (uVar5 != 0);
          if (uVar4 == param_3) goto LAB_1000b569c;
        }
      }
      lVar9 = param_3 - uVar4;
      puVar3 = (undefined8 *)(uVar2 + uVar4 * 8);
      puVar7 = (undefined8 *)(puVar8 + uVar4 * 8);
      do {
        *puVar7 = *puVar3;
        lVar9 = lVar9 + -1;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      } while (lVar9 != 0);
    }
LAB_1000b569c:
    puVar7 = (undefined8 *)0x0;
    _swift_getTupleTypeMetadata(0,param_3,puVar8,0,0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)
              (*(long *)(puVar7[-1] + 0x40) + 0xfU & 0xfffffffffffffff0);
    puVar8 = &stack0xffffffffffffffb0 + -extraout_x8_01;
    puVar3 = puVar7;
    if (param_3 == 0) goto LAB_1000b572c;
  }
  lVar9 = 0x20;
  plVar6 = (long *)(param_4 & 0xfffffffffffffffe);
  uVar2 = param_3;
  do {
    if (param_3 == 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((long)puVar7 + lVar9);
    }
    (**(code **)(*(long *)(*plVar6 + -8) + 0x10))(puVar8 + iVar1,*param_2);
    lVar9 = lVar9 + 0x10;
    uVar2 = uVar2 - 1;
    param_2 = param_2 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar2 != 0);
LAB_1000b572c:
  SwiftUI::TupleView::init(param_1,puVar3,puVar7);
  return;
}

