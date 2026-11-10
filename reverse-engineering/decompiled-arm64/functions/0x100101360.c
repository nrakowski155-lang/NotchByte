// rea decompile_all
// name: FUN_100101360
// address: 0x100101360
// body: available
// range: 0x100101360-0x1001013f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100101360(void)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte *unaff_x20;
  undefined1 auVar7 [16];
  
  bVar3 = *unaff_x20;
  pcVar4 = "rator";
  uVar5 = 0xd000000000000010;
  if (bVar3 != 2) {
    pcVar4 = "controlOpenState";
    uVar5 = 0xd000000000000013;
  }
  uVar1 = 0xed00007365727574;
  uVar6 = 0x736547776f6c6c61;
  if (bVar3 != 0) {
    uVar1 = 0xec00000061696465;
    uVar6 = 0x4d6c6f72746e6f63;
  }
  uVar2 = (ulong)pcVar4 | 0x8000000000000000;
  if (bVar3 < 2) {
    uVar2 = uVar1;
    uVar5 = uVar6;
  }
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = uVar5;
  return auVar7;
}

