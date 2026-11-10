// rea decompile_all
// name: FUN_100126b38
// address: 0x100126b38
// body: available
// range: 0x100126b38-0x100126c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100126b38(undefined8 param_1,EnvironmentValues *param_2)

{
  UUID UVar1;
  long extraout_x8;
  long extraout_x12;
  long lVar2;
  long lVar3;
  code *pcVar4;
  
  UVar1 = Foundation::UUID::typeMetadataAccessor();
  lVar3 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          extraout_x12;
  pcVar4 = *(code **)(lVar3 + 0x10);
  (*pcVar4)(lVar2,param_1,UVar1.unknown);
  (*pcVar4)(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar2,
            UVar1.unknown);
  FUN_10006abd0();
  SwiftUI::EnvironmentValues::_set_subscript(param_2);
  (**(code **)(lVar3 + 8))(lVar2,UVar1.unknown);
  return;
}

