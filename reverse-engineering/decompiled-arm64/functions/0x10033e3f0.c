// rea decompile_all
// name: FUN_10033e3f0
// address: 0x10033e3f0
// body: available
// range: 0x10033e3f0-0x10033e4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10033e3f0(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *unaff_x21;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  undefined8 local_48;
  
  puVar1 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  puVar3 = puVar1;
  FUN_10043af40();
  uVar2 = *puVar3;
  puVar3 = (undefined8 *)(ulong)*(byte *)(puVar3 + 1);
  local_50 = &local_48;
  local_48 = param_1;
  _swift_bridgeObjectRetain(param_1);
  FUN_1004549bc(uVar2,puVar3,1,FUN_100341a64,auStack_60);
  _swift_bridgeObjectRelease(param_1);
  if (unaff_x21 == (undefined8 *)0x0) {
    puVar3 = puVar1 + 4;
    _swift_bridgeObjectRelease(param_1);
  }
  else {
    _swift_bridgeObjectRelease(param_1);
    _swift_bridgeObjectRelease(puVar1);
    puVar1 = unaff_x21;
  }
  auVar4._8_8_ = puVar3;
  auVar4._0_8_ = puVar1;
  return auVar4;
}

