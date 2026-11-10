// rea decompile_all
// name: FUN_1000f8b28
// address: 0x1000f8b28
// body: available
// range: 0x1000f8b28-0x1000f8c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f8b28(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 local_68;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar8 = param_1[2];
  uVar4 = *(undefined1 *)(param_1 + 3);
  FUN_1000fa9f4();
  _swift_bridgeObjectRetain(param_3);
  FUN_10049b258(&local_80,uVar2,uVar3,uVar8,uVar4,&DAT_100713490,param_1);
  uVar5 = local_70;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar6 = local_70;
  if ((uVar5 & 1) == 0) {
    uVar6 = 0;
    FUN_10016fb08(0,*(long *)(local_70 + 0x10) + 1,1,local_70);
  }
  uVar5 = *(ulong *)(uVar6 + 0x10);
  uVar7 = uVar6;
  if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar5) {
    uVar7 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
    FUN_10016fb08(uVar7,uVar5 + 1,1,uVar6);
  }
  *(ulong *)(uVar7 + 0x10) = uVar5 + 1;
  lVar1 = uVar7 + uVar5 * 0x10;
  *(undefined8 *)(lVar1 + 0x20) = param_2;
  *(undefined8 *)(lVar1 + 0x28) = param_3;
  uStack_98 = uStack_78;
  local_a0 = local_80;
  uStack_88 = local_68;
  local_90 = uVar7;
  FUN_10049b2dc(&local_a0,uVar2,uVar3,uVar8,uVar4,&DAT_100713490,param_1);
  return;
}

