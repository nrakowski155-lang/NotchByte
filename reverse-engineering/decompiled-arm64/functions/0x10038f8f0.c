// rea decompile_all
// name: FUN_10038f8f0
// address: 0x10038f8f0
// body: available
// range: 0x10038f8f0-0x10038fcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038f8f0(long *param_1,long **param_2)

{
  ulong uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long unaff_x21;
  long *local_238;
  char local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  byte local_200;
  long local_1f8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138;
  undefined1 auStack_130 [64];
  long local_f0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  FUN_10042f644(&local_238);
  puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
  plVar12 = local_238;
  cVar2 = local_230;
  uVar3 = local_228;
  uVar4 = local_220;
  uVar5 = local_218;
  uVar6 = local_210;
  uVar7 = local_208;
  bVar8 = local_200;
  while( true ) {
    if (local_1f8 == 0) {
      *param_1 = (long)puVar11;
      return;
    }
    local_238 = plVar12;
    local_230 = cVar2;
    local_228 = uVar3;
    local_220 = uVar4;
    local_218 = uVar5;
    local_210 = uVar6;
    local_208 = uVar7;
    local_200 = bVar8;
    FUN_10043af40();
    if (((plVar12 != *param_2) || (*(char *)(param_2 + 1) != cVar2)) || ((bVar8 & 1) != 0)) break;
    _swift_unknownObjectRetain(uVar3,uVar4,uVar5,uVar6,uVar7,0);
    _swift_unknownObjectRetain(uVar3);
    FUN_10042f644(&local_1d8);
    if (local_198 == 0) {
      puVar14 = (undefined8 *)0xd000000000000036;
      FUN_100457cbc(0xd000000000000036,0x80000001005bf2b0,0xd000000000000013,0x80000001005aa230,
                    0x3b1);
      puVar15 = puVar14;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar15,0,0);
      *puVar15 = puVar14;
      _swift_willThrow();
LAB_10038fbf4:
      _swift_unknownObjectRelease(uVar3);
      _swift_unknownObjectRelease(uVar3,uVar4,uVar5,uVar6,uVar7,0);
      goto LAB_10038fc18;
    }
    uStack_c8 = uStack_1d0;
    local_d0 = local_1d8;
    uStack_b8 = uStack_1c0;
    uStack_c0 = uStack_1c8;
    uStack_a8 = uStack_1b0;
    local_b0 = local_1b8;
    uStack_98 = uStack_1a0;
    uStack_a0 = uStack_1a8;
    local_90 = local_198;
    uStack_80 = uStack_188;
    local_88 = local_190;
    local_78 = local_180;
    FUN_10039f058(&local_178,&local_d0);
    if (unaff_x21 != 0) goto LAB_10038fbf4;
    FUN_10042f644(auStack_130);
    FUN_100266ef4(auStack_130);
    if (local_f0 != 0) {
      puVar14 = (undefined8 *)0xd000000000000019;
      FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,0x32
                   );
      puVar15 = puVar14;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar15,0,0);
      *puVar15 = puVar14;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar3,uVar4,uVar5,uVar6,uVar7,0);
      FUN_10033aa7c(&local_178,FUN_100341668);
      _swift_bridgeObjectRelease(puVar11);
      _swift_unknownObjectRelease(uVar3);
      goto LAB_10038fc20;
    }
    _swift_unknownObjectRelease(uVar3);
    _swift_unknownObjectRelease(uVar3,uVar4,uVar5,uVar6,uVar7,0);
    FUN_10033aa7c(&local_178,FUN_1003415b4);
    puVar9 = puVar11;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar10 = puVar11;
    if (((ulong)puVar9 & 1) == 0) {
      puVar10 = (undefined *)0x0;
      thunk_FUN_100335c00(0,*(long *)(puVar11 + 0x10) + 1,1,puVar11);
    }
    uVar1 = *(ulong *)(puVar10 + 0x10);
    puVar11 = puVar10;
    if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar1) {
      puVar11 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
      thunk_FUN_100335c00(puVar11,uVar1 + 1,1,puVar10);
    }
    *(ulong *)(puVar11 + 0x10) = uVar1 + 1;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x28) = uStack_170;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x20) = local_178;
    puVar11[uVar1 * 0x48 + 0x60] = local_138;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x48) = uStack_150;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x40) = uStack_158;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x58) = uStack_140;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x50) = local_148;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x38) = uStack_160;
    *(undefined8 *)(puVar11 + uVar1 * 0x48 + 0x30) = local_168;
    FUN_10033aa7c(&local_178,FUN_100341668);
    param_2 = &local_238;
    FUN_100266ef4();
    FUN_10042f644(&local_238);
    plVar12 = local_238;
    cVar2 = local_230;
    uVar3 = local_228;
    uVar4 = local_220;
    uVar5 = local_218;
    uVar6 = local_210;
    uVar7 = local_208;
    bVar8 = local_200;
  }
  thunk_FUN_100457fcc(plVar12,cVar2,0xd000000000000013,0x80000001005aa230,0x2a);
  plVar13 = plVar12;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,plVar13,0,0);
  *plVar13 = (long)plVar12;
  _swift_willThrow();
LAB_10038fc18:
  _swift_bridgeObjectRelease(puVar11);
LAB_10038fc20:
  FUN_100266ef4(&local_238);
  return;
}

