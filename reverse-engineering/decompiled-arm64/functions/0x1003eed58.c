// rea decompile_all
// name: FUN_1003eed58
// address: 0x1003eed58
// body: available
// range: 0x1003eed58-0x1003eeeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003eed58(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  puVar1 = &DAT_100774750;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar4 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)puVar4 - extraout_x12;
  uVar6 = *param_3;
  lVar2 = 0;
  FUN_100413790();
  FUN_100009368((long)param_3 + (long)*(int *)(lVar2 + 0x14),lVar5,FUN_100344010);
  local_68 = uVar6;
  FUN_100406c24(lVar5,puVar4);
  _swift_bridgeObjectRetain_n(uVar6,2);
  FUN_10040e9cc(puVar4);
  uVar3 = local_68;
  FUN_10024dacc(lVar5,&DAT_100774750);
  _swift_bridgeObjectRelease(uVar6);
  FUN_100009368(param_2,param_1,FUN_100344010);
  lVar2 = 0;
  FUN_1003f25bc();
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x14)) = uVar3;
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x18)) = param_4;
  uVar3 = 0;
  FUN_1003edcf0(0);
  _swift_storeEnumTagMultiPayload(param_1,uVar3,3);
  _swift_bridgeObjectRetain(param_4);
  return;
}

