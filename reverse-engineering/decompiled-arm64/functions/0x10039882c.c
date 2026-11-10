// rea decompile_all
// name: FUN_10039882c
// address: 0x10039882c
// body: available
// range: 0x10039882c-0x10039899f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039882c(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  lVar1 = param_2[2];
  lVar2 = param_2[3];
  lVar5 = param_2[1];
  puVar4 = (undefined8 *)*param_2;
  puVar3 = puVar4;
  _swift_unknownObjectRetain();
  FUN_10043aef8();
  local_60 = puVar4;
  lStack_58 = lVar5;
  local_50 = lVar1;
  lStack_48 = lVar2;
  FUN_10033af88(*puVar3,*(undefined1 *)(puVar3 + 1),0,param_1,FUN_1003333d8,auStack_70);
  _swift_unknownObjectRelease();
  if ((char)param_2[4] == '\x01') {
    FUN_10043aeb0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar4);
    FUN_10033af88(extraout_x8);
  }
  puVar4 = (undefined8 *)param_2[5];
  puVar3 = puVar4;
  _swift_unknownObjectRetain();
  FUN_10043af10();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar3);
  FUN_10033af88(extraout_x8_00);
  _swift_unknownObjectRelease(puVar4);
  return;
}

