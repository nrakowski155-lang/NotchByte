// rea decompile_all
// name: FUN_10053f504
// address: 0x10053f504
// body: available
// range: 0x10053f504-0x10053f603 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053f504(char *param_1,undefined *param_2)

{
  char cVar1;
  ColorScheme CVar2;
  undefined7 extraout_var;
  Color CVar3;
  Color CVar4;
  undefined *puVar5;
  long extraout_x8;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined *local_70;
  Binding BStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  CVar2 = SwiftUI::ColorScheme::typeMetadataAccessor();
  lVar7 = *(long *)(CONCAT71(extraout_var,CVar2.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar6 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  cVar1 = *param_1;
  CVar3.unknown = (undefined *)0x0;
  FUN_10053f90c();
  FUN_10055418c(lVar6);
  CVar4.unknown = param_2;
  if (cVar1 == '\x01') {
    if (param_2 == (undefined *)0x0) {
      CVar4 = SwiftUI::Color::get_clear(CVar3);
    }
  }
  else if (param_2 == (undefined *)0x0) {
    CVar4 = SwiftUI::Color::get_primary(CVar3);
  }
  pcVar8 = *(code **)(lVar7 + 8);
  _swift_retain(param_2);
  (*pcVar8)(lVar6,CONCAT71(extraout_var,CVar2.value));
  BStack_68.unknown = *(undefined **)(param_1 + 0x18);
  uStack_58 = *(undefined8 *)(param_1 + 0x28);
  local_60 = *(undefined8 *)(param_1 + 0x20);
  puVar5 = &DAT_100780748;
  local_70 = CVar4.unknown;
  FUN_1001be828(&DAT_100780748);
  SwiftUI::Binding::set_wrappedValue(&BStack_68,&local_70,puVar5);
  return;
}

