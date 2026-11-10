// rea decompile_all
// name: FUN_1003cc80c
// address: 0x1003cc80c
// body: available
// range: 0x1003cc80c-0x1003cc887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cc80c(void)

{
  Hasher unaff_x20;
  undefined1 auStack_b8 [72];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  
  Swift::Hasher::init(0);
  uStack_48 = *(undefined8 *)((long)unaff_x20.unknown + 0x28);
  local_50 = *(undefined8 *)((long)unaff_x20.unknown + 0x20);
  uStack_38 = *(undefined8 *)((long)unaff_x20.unknown + 0x38);
  uStack_40 = *(undefined8 *)((long)unaff_x20.unknown + 0x30);
  local_30 = *(undefined2 *)((long)unaff_x20.unknown + 0x40);
  uStack_68 = *(undefined8 *)((long)unaff_x20.unknown + 8);
  local_70 = *(undefined8 *)unaff_x20.unknown;
  uStack_58 = *(undefined8 *)((long)unaff_x20.unknown + 0x18);
  uStack_60 = *(undefined8 *)((long)unaff_x20.unknown + 0x10);
  FUN_10033c8e8();
  FUN_10033ab00(auStack_b8);
  FUN_10033c8e8();
  Swift::Hasher::_finalize(unaff_x20);
  return;
}

