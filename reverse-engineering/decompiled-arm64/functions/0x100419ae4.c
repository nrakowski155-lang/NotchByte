// rea decompile_all
// name: FUN_100419ae4
// address: 0x100419ae4
// body: available
// range: 0x100419ae4-0x100419c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100419ae4(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 *local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  undefined8 *local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  ulong uStack_68;
  
  FUN_1004479fc();
  puVar1 = (undefined8 *)*param_1;
  lVar4 = param_1[1];
  lVar2 = param_1[2];
  lVar5 = param_1[3];
  puVar8 = puVar1;
  _swift_unknownObjectRetain();
  FUN_1004478e0();
  uVar3 = puVar8[2];
  uVar6 = puVar8[3];
  uVar12 = puVar8[1];
  uVar11 = *puVar8;
  _swift_unknownObjectRetain(uVar11);
  puVar8 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_a0 = puVar8;
  FUN_10043aef8();
  local_110 = uVar11;
  uStack_108 = uVar12;
  local_100 = uVar3;
  uStack_f8 = uVar6;
  FUN_10033af88(*puVar8,*(undefined1 *)(puVar8 + 1),0,&local_a0,FUN_10039fc78,auStack_120);
  puVar7 = local_a0;
  puVar8 = local_a0 + 4;
  lVar10 = local_a0[2];
  _swift_unknownObjectRelease(uVar11);
  uVar9 = lVar10 << 1 | 1;
  local_c0 = puVar7;
  local_b0 = 0;
  local_e0 = puVar1;
  lStack_d8 = lVar4;
  local_d0 = lVar2;
  lStack_c8 = lVar5;
  puStack_b8 = puVar8;
  uStack_a8 = uVar9;
  _swift_unknownObjectRetain(puVar1);
  _swift_bridgeObjectRetain(puVar7);
  FUN_10026ac84(&local_e0);
  _swift_unknownObjectRelease(puVar1);
  _swift_bridgeObjectRelease(puVar7);
  local_80 = puVar7;
  local_70 = 0;
  local_a0 = puVar1;
  lStack_98 = lVar4;
  local_90 = lVar2;
  lStack_88 = lVar5;
  puStack_78 = puVar8;
  uStack_68 = uVar9;
  FUN_10026ac50(&local_a0);
  lRam00000001007839d0 = lStack_d8;
  _DAT_1007839c8 = local_e0;
  lRam00000001007839e0 = lStack_c8;
  _DAT_1007839d8 = local_d0;
  puRam00000001007839f0 = puStack_b8;
  _DAT_1007839e8 = local_c0;
  uRam0000000100783a00 = uStack_a8;
  _DAT_1007839f8 = local_b0;
  return;
}

