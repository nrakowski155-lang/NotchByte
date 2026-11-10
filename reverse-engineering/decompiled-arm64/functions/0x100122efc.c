// rea decompile_all
// name: FUN_100122efc
// address: 0x100122efc
// body: available
// range: 0x100122efc-0x100122fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100122efc(ID param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  long local_80;
  long local_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  long lStack_58;
  long local_48;
  
  lStack_58 = *(long *)(param_2 + 0x48);
  local_60 = *(undefined8 *)(param_2 + 0x40);
  lStack_68 = *(undefined8 *)(param_2 + 0x48);
  local_70 = *(undefined8 *)(param_2 + 0x40);
  puVar3 = &DAT_100761e40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  if (local_48 == param_3) {
    _objc_msgSend(param_1,"invalidate");
  }
  else {
    lVar1 = -1;
    if (param_4 < param_3) {
      lVar1 = 1;
    }
    local_48 = lStack_58;
    lStack_68 = lStack_58;
    local_70 = local_60;
    FUN_100003c28(&local_48);
    SwiftUI::State::get_wrappedValue((State)(char)puVar3);
    local_80 = local_78 + lVar1;
    if (SCARRY8(local_78,lVar1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100122fe8);
      (*pcVar2)();
    }
    lStack_68 = lStack_58;
    local_70 = local_60;
    SwiftUI::State::set_wrappedValue((State *)&local_70,&local_80,puVar3);
    FUN_1000f5750(&local_60);
  }
  return;
}

