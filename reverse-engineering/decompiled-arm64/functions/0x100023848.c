// rea decompile_all
// name: FUN_100023848
// address: 0x100023848
// body: available
// range: 0x100023848-0x10002394f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100023848(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  long extraout_x8;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar1 = 0;
  local_a0 = param_6;
  uStack_98 = param_7;
  local_90 = param_2;
  uStack_88 = param_3;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  FUN_100022ed0(0,&local_90);
  lVar4 = *(long *)(lVar1 + -8);
  lVar6 = *(long *)(lVar4 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(lVar6 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar4 + 0x10))((long)&local_a0 - extraout_x8,param_1,lVar1);
  uVar3 = (ulong)*(byte *)(lVar4 + 0x50);
  uVar5 = uVar3 + 0x40 & (uVar3 ^ 0xffffffffffffffff);
  puVar2 = &DAT_100705038;
  _swift_allocObject(&DAT_100705038,uVar5 + lVar6,uVar3 | 7);
  *(undefined8 *)(puVar2 + 0x10) = param_2;
  *(undefined8 *)(puVar2 + 0x18) = param_3;
  *(undefined8 *)(puVar2 + 0x20) = param_4;
  *(undefined8 *)(puVar2 + 0x28) = param_5;
  *(undefined8 *)(puVar2 + 0x30) = local_a0;
  *(undefined8 *)(puVar2 + 0x38) = uStack_98;
  (**(code **)(lVar4 + 0x20))(puVar2 + uVar5,(long)&local_a0 - extraout_x8,lVar1);
  auVar7._8_8_ = puVar2;
  auVar7._0_8_ = FUN_100023fc0;
  return auVar7;
}

