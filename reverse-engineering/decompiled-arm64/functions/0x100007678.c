// rea decompile_all
// name: FUN_100007678
// address: 0x100007678
// body: available
// range: 0x100007678-0x10000770f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100007678(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_60 [32];
  
  pcVar4 = (code *)auStack_60;
  lVar1 = *param_1;
  lVar2 = param_1[1];
  uVar6 = *(undefined8 *)(param_4 + 0x50);
  plVar5 = (long *)(ulong)*(byte *)(param_4 + 0x58);
  uVar3 = uVar6;
  _swift_retain(uVar6);
  FUN_1001865ac();
  _swift_release(uVar6);
  FUN_100179fb4();
  if (*plVar5 != 0) {
    lVar7 = plVar5[2];
    plVar5[1] = lVar1;
    plVar5[2] = lVar2;
    _swift_bridgeObjectRetain(lVar2);
    _swift_bridgeObjectRelease(lVar7);
  }
  (*pcVar4)(auStack_60,0);
  _swift_release(uVar3);
  return;
}

