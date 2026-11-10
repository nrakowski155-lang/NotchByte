// rea decompile_all
// name: FUN_10020b2c0
// address: 0x10020b2c0
// body: available
// range: 0x10020b2c0-0x10020b34b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10020b2c0(long param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long unaff_x20;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_1 + 0x28));
  uStack_48 = *(undefined8 *)(param_1 + 0x18);
  local_50 = *(undefined8 *)(param_1 + 0x10);
  pcVar2 = FUN_10020b3e0;
  FUN_1001d62fc(FUN_10020b3e0,auStack_60,*puVar1,puVar1[1]);
  lVar4 = *(long *)(pcVar2 + 0x10);
  if (lVar4 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = 0;
    pcVar2 = pcVar2 + 0x20;
    do {
      bVar3 = SCARRY8(lVar5,*(long *)pcVar2);
      lVar5 = lVar5 + *(long *)pcVar2;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10020b34c);
        (*pcVar2)();
      }
      lVar4 = lVar4 + -1;
      pcVar2 = pcVar2 + 8;
    } while (lVar4 != 0);
  }
  _swift_bridgeObjectRelease();
  return lVar5;
}

