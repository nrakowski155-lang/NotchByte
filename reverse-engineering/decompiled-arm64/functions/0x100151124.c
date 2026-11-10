// rea decompile_all
// name: FUN_100151124
// address: 0x100151124
// body: available
// range: 0x100151124-0x10015123f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100151124(byte *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  uStack_48 = *(undefined8 *)(param_1 + 0x38);
  local_50 = *(undefined8 *)(param_1 + 0x30);
  uStack_68 = *(undefined8 *)(param_1 + 0x38);
  local_70 = *(undefined8 *)(param_1 + 0x30);
  local_38 = uStack_48;
  FUN_100003c28(&local_38);
  puVar2 = &DAT_100761e40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar2);
  local_78 = local_58 + 1;
  if (!SCARRY8(local_58,1)) {
    uStack_68 = uStack_48;
    local_70 = local_50;
    SwiftUI::State::set_wrappedValue((State *)&local_70,&local_78,puVar2);
    FUN_1000f5750(&local_50);
    if ((*param_1 & 1) == 0) {
      if (DAT_100759b18 != -1) {
        _swift_once(&DAT_100759b18,FUN_10004ec04);
      }
      uVar3 = DAT_100782aa0;
      _swift_retain(DAT_100782aa0);
      FUN_100055410();
    }
    else {
      if (DAT_100759b18 != -1) {
        _swift_once(&DAT_100759b18,FUN_10004ec04);
      }
      uVar3 = DAT_100782aa0;
      _swift_retain(DAT_100782aa0);
      FUN_100055224();
    }
    _swift_release(uVar3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100151210);
  (*pcVar1)();
}

