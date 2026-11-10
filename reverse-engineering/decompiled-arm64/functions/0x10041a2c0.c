// rea decompile_all
// name: FUN_10041a2c0
// address: 0x10041a2c0
// body: available
// range: 0x10041a2c0-0x10041a3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10041a2c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  ulong uStack_58;
  
  FUN_100447c34();
  puVar1 = (undefined8 *)*param_1;
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  uVar4 = param_1[3];
  _swift_unknownObjectRetain(puVar1);
  puVar6 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_90 = puVar6;
  FUN_10043af70();
  FUN_10041c298(*puVar6,*(undefined1 *)(puVar6 + 1),0,&local_90);
  puVar5 = local_90;
  puVar6 = local_90 + 4;
  uVar7 = local_90[2] << 1 | 1;
  local_b0 = local_90;
  local_a0 = 0;
  local_d0 = puVar1;
  uStack_c8 = uVar3;
  local_c0 = uVar2;
  uStack_b8 = uVar4;
  puStack_a8 = puVar6;
  uStack_98 = uVar7;
  _swift_unknownObjectRetain(puVar1);
  _swift_bridgeObjectRetain(puVar5);
  FUN_10026ac84(&local_d0);
  _swift_unknownObjectRelease(puVar1);
  _swift_bridgeObjectRelease(puVar5);
  local_70 = puVar5;
  local_60 = 0;
  local_90 = puVar1;
  uStack_88 = uVar3;
  local_80 = uVar2;
  uStack_78 = uVar4;
  puStack_68 = puVar6;
  uStack_58 = uVar7;
  FUN_10026ac50(&local_90);
  uRam0000000100783bd0 = uStack_c8;
  _DAT_100783bc8 = local_d0;
  uRam0000000100783be0 = uStack_b8;
  _DAT_100783bd8 = local_c0;
  puRam0000000100783bf0 = puStack_a8;
  _DAT_100783be8 = local_b0;
  uRam0000000100783c00 = uStack_98;
  _DAT_100783bf8 = local_a0;
  return;
}

