// rea decompile_all
// name: FUN_10039d3e8
// address: 0x10039d3e8
// body: available
// range: 0x10039d3e8-0x10039d4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039d3e8(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 auStack_c0 [16];
  long *local_b0;
  undefined8 *local_a0;
  long lStack_98;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  lVar3 = param_2[2];
  lVar1 = param_2[3];
  lStack_98 = param_2[1];
  puVar4 = (undefined8 *)*param_2;
  puVar2 = puVar4;
  local_a0 = puVar4;
  _swift_unknownObjectRetain();
  FUN_10043aef8();
  lStack_78 = lStack_98;
  local_80 = local_a0;
  local_70 = lVar3;
  lStack_68 = lVar1;
  FUN_10033af88(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_10039fc78,auStack_90);
  _swift_unknownObjectRelease(puVar4);
  lVar3 = param_2[4];
  if (lVar3 != 0) {
    lStack_58 = param_2[5];
    lStack_48 = param_2[7];
    local_50 = param_2[6];
    local_60 = lVar3;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_b0 = &local_60;
    _swift_unknownObjectRetain(lVar3);
    FUN_1004549bc(0,2,1,FUN_10039fc60,auStack_c0);
    _swift_unknownObjectRelease(lVar3);
  }
  return;
}

