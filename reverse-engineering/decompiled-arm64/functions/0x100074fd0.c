// rea decompile_all
// name: FUN_100074fd0
// address: 0x100074fd0
// body: available
// range: 0x100074fd0-0x1000750a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100074fd0(double param_1)

{
  double dVar1;
  undefined *puVar2;
  undefined *puVar3;
  long unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_68;
  undefined8 local_60;
  double local_58;
  
  uVar5 = *(undefined8 *)(unaff_x20 + 0x10);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x18);
  puVar2 = &DAT_100760110;
  local_68 = uVar5;
  local_60 = uVar4;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar2);
  dVar1 = local_58;
  if (1.0 < ABS(param_1)) {
    local_68 = *(undefined8 *)(unaff_x20 + 0x40);
    local_60 = *(undefined8 *)(unaff_x20 + 0x48);
    puVar3 = &DAT_100761e68;
    local_58 = param_1;
    FUN_1000025c4(&DAT_100761e68);
    SwiftUI::State::set_wrappedValue((State *)&local_68,&local_58,puVar3);
  }
  local_58 = param_1 * 0.25 + dVar1;
  local_68 = uVar5;
  local_60 = uVar4;
  SwiftUI::State::set_wrappedValue((State *)&local_68,&local_58,puVar2);
  return;
}

