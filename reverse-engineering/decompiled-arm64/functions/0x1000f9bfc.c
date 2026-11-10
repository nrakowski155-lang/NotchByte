// rea decompile_all
// name: FUN_1000f9bfc
// address: 0x1000f9bfc
// body: available
// range: 0x1000f9bfc-0x1000f9d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f9bfc(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar5 = param_1[2];
  uVar3 = *(undefined1 *)(param_1 + 3);
  FUN_1000fa9f4();
  FUN_10049b258(&local_80,uVar1,uVar2,uVar5,uVar3,&DAT_100713490,param_1);
  uVar4 = local_70;
  _swift_bridgeObjectRetain(param_3);
  FUN_1000faedc(uVar4,param_2,param_3);
  _swift_bridgeObjectRelease(uVar4);
  _swift_bridgeObjectRelease(param_3);
  FUN_10049b258(&local_80,uVar1,uVar2,uVar5,uVar3,&DAT_100713490,param_1);
  _swift_bridgeObjectRelease(local_70);
  uStack_a8 = uStack_78;
  local_b0 = local_80;
  uStack_98 = local_68;
  FUN_10049b2dc(&local_b0,uVar1,uVar2,uVar5,uVar3,&DAT_100713490,param_1);
  return;
}

