// rea decompile_all
// name: FUN_10041ac98
// address: 0x10041ac98
// body: available
// range: 0x10041ac98-0x10041adc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10041ac98(void)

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
  
  if (DAT_100772e30 != -1) {
    _swift_once(&DAT_100772e30,FUN_10041bd10);
  }
  uVar4 = DAT_100783fe0;
  uVar3 = DAT_100783fd8;
  uVar2 = DAT_100783fd0;
  puVar1 = DAT_100783fc8;
  _swift_unknownObjectRetain(DAT_100783fc8);
  puVar6 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_90 = puVar6;
  FUN_10043af70();
  FUN_10041c298(*puVar6,*(undefined1 *)(puVar6 + 1),0,&local_90);
  puVar5 = local_90;
  puVar6 = local_90 + 4;
  uVar7 = local_90[2] << 1 | 1;
  local_d0 = puVar1;
  uStack_c8 = uVar2;
  local_c0 = uVar3;
  uStack_b8 = uVar4;
  local_b0 = local_90;
  local_a0 = 0;
  puStack_a8 = puVar6;
  uStack_98 = uVar7;
  _swift_unknownObjectRetain(puVar1);
  _swift_bridgeObjectRetain(puVar5);
  FUN_10026ac84(&local_d0);
  _swift_unknownObjectRelease(puVar1);
  _swift_bridgeObjectRelease(puVar5);
  local_90 = puVar1;
  uStack_88 = uVar2;
  local_80 = uVar3;
  uStack_78 = uVar4;
  local_70 = puVar5;
  local_60 = 0;
  puStack_68 = puVar6;
  uStack_58 = uVar7;
  FUN_10026ac50(&local_90);
  uRam0000000100783e50 = uStack_c8;
  _DAT_100783e48 = local_d0;
  uRam0000000100783e60 = uStack_b8;
  _DAT_100783e58 = local_c0;
  puRam0000000100783e70 = puStack_a8;
  _DAT_100783e68 = local_b0;
  uRam0000000100783e80 = uStack_98;
  _DAT_100783e78 = local_a0;
  return;
}

