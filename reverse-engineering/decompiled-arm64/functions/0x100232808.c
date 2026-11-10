// rea decompile_all
// name: FUN_100232808
// address: 0x100232808
// body: available
// range: 0x100232808-0x10023290f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_100232808(long param_1,long param_2,Color param_3)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Color CVar4;
  Color CVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 == *(long *)(param_2 + 0x10)) {
    if ((lVar6 != 0) && (param_1 != param_2)) {
      CVar4.unknown = *(undefined **)(param_1 + 0x20);
      CVar5.unknown = *(undefined **)(param_2 + 0x20);
      _swift_retain(CVar4.unknown);
      _swift_retain(CVar5.unknown);
      bVar2 = SwiftUI::Color::___infix(CVar4,CVar5,param_3);
      _swift_release(CVar4.unknown);
      _swift_release(CVar5.unknown);
      if (!bVar2) goto LAB_100232890;
      if (lVar6 + -1 != 0) {
        puVar7 = (undefined8 *)(param_1 + 0x28);
        lVar6 = lVar6 + -1;
        puVar8 = (undefined8 *)(param_2 + 0x28);
        while( true ) {
          if (lVar6 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100232910);
            (*pcVar1)();
          }
          CVar4.unknown = (undefined *)*puVar7;
          CVar5.unknown = (undefined *)*puVar8;
          _swift_retain(CVar4.unknown);
          _swift_retain(CVar5.unknown);
          bVar2 = SwiftUI::Color::___infix(CVar4,CVar5,param_3);
          _swift_release(CVar4.unknown);
          _swift_release(CVar5.unknown);
          if (!bVar2) break;
          bVar2 = lVar6 == 1;
          puVar7 = puVar7 + 1;
          lVar6 = lVar6 + -1;
          puVar8 = puVar8 + 1;
          if (bVar2) {
            return 1;
          }
        }
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
LAB_100232890:
    uVar3 = 0;
  }
  return uVar3;
}

