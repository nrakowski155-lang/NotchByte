// rea decompile_all
// name: FUN_1004551cc
// address: 0x1004551cc
// body: available
// range: 0x1004551cc-0x10045534b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100455338) */

void FUN_1004551cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  code *pcVar4;
  long unaff_x21;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  code *local_60;
  undefined8 local_58;
  
  uVar1 = 0;
  FUN_1004314d0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  puStack_68 = &local_58;
  puVar2 = &DAT_100777510;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  local_58 = uVar1;
  FUN_1001be828(&DAT_100777510);
  puVar3 = &DAT_100776cf0;
  FUN_1001be828(&DAT_100776cf0);
  pcVar4 = FUN_1004568f8;
  FUN_1004345c0(FUN_1004568f8,auStack_90,param_4,puVar2,puVar3,param_5,
                PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,&local_60);
  uVar1 = local_58;
  if (unaff_x21 == 0) {
    local_60 = pcVar4;
    _swift_bridgeObjectRetain_n(local_58,2);
    _swift_bridgeObjectRetain(pcVar4);
    FUN_100457844(&local_60,uVar1);
    _swift_bridgeObjectRelease(pcVar4);
    _swift_bridgeObjectRelease(uVar1);
    pcVar4 = local_60;
    FUN_100456918(param_2,param_3,1);
    _swift_release(pcVar4);
    _swift_bridgeObjectRelease_n(uVar1,2);
  }
  else {
    _swift_bridgeObjectRelease(local_58);
  }
  return;
}

