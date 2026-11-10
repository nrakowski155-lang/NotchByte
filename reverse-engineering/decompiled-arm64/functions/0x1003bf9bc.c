// rea decompile_all
// name: FUN_1003bf9bc
// address: 0x1003bf9bc
// body: available
// range: 0x1003bf9bc-0x1003bfadb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bf9bc(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long extraout_x8;
  undefined8 extraout_x8_00;
  long extraout_x12;
  undefined1 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 auStack_70 [2];
  
  lVar2 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &stack0xffffffffffffffa0 + lVar1;
  lVar2 = *(long *)(param_2 + 0x10);
  if (lVar2 != 0) {
    puVar5 = (undefined8 *)
             (param_2 +
             ((ulong)*(byte *)(extraout_x12 + 0x50) + 0x20 &
             ((ulong)*(byte *)(extraout_x12 + 0x50) ^ 0xffffffffffffffff)));
    lVar6 = *(long *)(extraout_x12 + 0x48);
    _swift_bridgeObjectRetain(param_2);
    do {
      puVar3 = puVar5;
      FUN_100341950(puVar5,puVar4);
      FUN_10043af40();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar3);
      *(undefined1 **)((long)auStack_70 + lVar1) = puVar4;
      FUN_1004549bc(extraout_x8_00);
      FUN_10023d864(puVar4);
      puVar5 = (undefined8 *)((long)puVar5 + lVar6);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    _swift_bridgeObjectRelease(param_2);
  }
  return;
}

