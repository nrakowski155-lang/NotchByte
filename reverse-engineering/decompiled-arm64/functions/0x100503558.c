// rea decompile_all
// name: FUN_100503558
// address: 0x100503558
// body: available
// range: 0x100503558-0x100503653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100503558(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long unaff_x20;
  undefined8 uVar5;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined1 auStack_58 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x10);
  local_80 = param_3;
  uStack_78 = param_1;
  local_70 = param_2;
  local_60 = uVar5;
  _swift_bridgeObjectRetain(uVar5);
  puVar1 = &DAT_10077b3e0;
  FUN_1001be828(&DAT_10077b3e0);
  puVar2 = &DAT_10077b3e8;
  FUN_1001be828(&DAT_10077b3e8);
  puVar3 = &DAT_10077b3f0;
  FUN_1001d7668(&DAT_10077b3f0,&DAT_10077b3e0,
                PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730);
  pcVar4 = FUN_1005041cc;
  FUN_10047eb20(FUN_1005041cc,auStack_90,puVar1,param_3,puVar2,puVar3,
                PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,local_68);
  _swift_bridgeObjectRelease(uVar5);
  return pcVar4;
}

