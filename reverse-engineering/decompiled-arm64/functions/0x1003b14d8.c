// rea decompile_all
// name: FUN_1003b14d8
// address: 0x1003b14d8
// body: available
// range: 0x1003b14d8-0x1003b15c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003b14d8(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  long unaff_x21;
  undefined8 *puVar4;
  long local_48;
  
  lVar1 = 0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  puVar4 = *(undefined8 **)(param_1 + 0x130);
  puVar2 = puVar4;
  local_48 = lVar1;
  _swift_bridgeObjectRetain();
  FUN_10043af40();
  FUN_100374c84(*puVar2,*(undefined1 *)(puVar2 + 1),1,&local_48,puVar4);
  _swift_bridgeObjectRelease(puVar4);
  lVar1 = local_48;
  if (unaff_x21 == 0) {
    uVar3 = (uint)param_2;
    param_2 = local_48;
    FUN_1003b1218(local_48,local_48 + 0x20,0,*(long *)(local_48 + 0x10) << 1 | 1,uVar3 & 1);
    _swift_bridgeObjectRelease(lVar1);
  }
  else {
    _swift_bridgeObjectRelease();
  }
  return param_2;
}

