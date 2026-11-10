// rea decompile_all
// name: FUN_1000e5828
// address: 0x1000e5828
// body: available
// range: 0x1000e5828-0x1000e5913 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000e5828(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  long unaff_x20;
  String SVar2;
  undefined1 auVar3 [16];
  String SVar4;
  undefined1 local_30 [16];
  
  if ((*(byte *)(unaff_x20 + 8) & 1) == 0) {
    local_30._0_8_ = (char *)0x0;
    local_30._8_8_ = (void *)0xe000000000000000;
    if (((*(byte *)(unaff_x20 + 0x18) & 1) != 0) || ((long)*(ulong *)(unaff_x20 + 0x10) < 1))
    goto LAB_1000e5878;
    if (*(ulong *)(unaff_x20 + 0x10) < 0x3c) {
      local_30 = (undefined1  [16])Swift::CustomStringConvertible::get_description();
      pcVar1 = (char *)0x6d;
    }
    else {
      local_30 = (undefined1  [16])Swift::CustomStringConvertible::get_description();
      pcVar1 = (char *)0x68;
    }
  }
  else {
    local_30 = (undefined1  [16])Swift::CustomStringConvertible::get_description();
    pcVar1 = (char *)0x25;
  }
  SVar2.bridgeObject = (void *)0xe100000000000000;
  SVar2.str = pcVar1;
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar2,SVar4);
LAB_1000e5878:
  auVar3._8_8_ = local_30._8_8_;
  auVar3._0_8_ = local_30._0_8_;
  return auVar3;
}

