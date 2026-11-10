// rea decompile_all
// name: FUN_10034eb28
// address: 0x10034eb28
// body: available
// range: 0x10034eb28-0x10034ebcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10034eb28(long param_1,undefined8 param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  String SVar4;
  undefined1 auVar5 [16];
  String SVar6;
  
  if (param_1 == 0) {
    puVar3 = (undefined1 *)0xe600000000000000;
    uVar2 = 0x317639303558;
  }
  else if (param_1 == 2) {
    puVar3 = (undefined1 *)0xe600000000000000;
    uVar2 = 0x337639303558;
  }
  else {
    if (SCARRY8(param_1,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10034ebd0);
      (*pcVar1)();
    }
    SVar4 = Swift::CustomStringConvertible::get_description();
    SVar6.bridgeObject = param_4;
    SVar6.str = param_3;
    Swift::String::append(SVar4,SVar6);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    uVar2 = 0x7639303558;
    puVar3 = &DAT_e500000000000000;
  }
  auVar5._8_8_ = puVar3;
  auVar5._0_8_ = uVar2;
  return auVar5;
}

