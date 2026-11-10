// rea decompile_all
// name: FUN_100418490
// address: 0x100418490
// body: available
// range: 0x100418490-0x1004187db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100418490(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long **pplVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long unaff_x21;
  undefined8 uVar12;
  long **local_230;
  long lStack_228;
  ulong local_220;
  long local_218;
  long local_210;
  long lStack_208;
  long lStack_200;
  long lStack_1f8;
  undefined1 local_1f0;
  long *local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  long lStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  long local_160;
  long lStack_158;
  long lStack_150;
  long lStack_148;
  undefined1 local_140;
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
  
  puVar4 = param_2;
  FUN_10043af40();
  plVar5 = (long *)*param_2;
  if ((plVar5 == (long *)*puVar4 && *(char *)(param_2 + 1) == *(char *)(puVar4 + 1)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    plVar5 = (long *)param_2[2];
    uVar2 = param_2[3];
    uVar1 = param_2[4];
    lVar3 = param_2[5];
    uVar12 = param_2[6];
    lVar11 = lVar3;
    local_1e8 = plVar5;
    uStack_1e0 = uVar2;
    local_1d8 = uVar1;
    lStack_1d0 = lVar3;
    local_1c8 = uVar12;
    _swift_unknownObjectRetain(plVar5,uVar2,uVar1,lVar3,uVar12,0);
    plVar6 = plVar5;
    _swift_unknownObjectRetain();
    FUN_10043aef8();
    lVar9 = *plVar6;
    uVar10 = (ulong)*(byte *)(plVar6 + 1);
    pplVar7 = &local_1e8;
    FUN_1003cbca0();
    if (unaff_x21 == 0) {
      FUN_10042f644(&local_1c0);
      if (local_180 != 0) {
        uStack_c8 = uStack_1b8;
        local_d0 = local_1c0;
        uStack_b8 = uStack_1a8;
        uStack_c0 = uStack_1b0;
        uStack_a8 = uStack_198;
        local_b0 = local_1a0;
        uStack_98 = uStack_188;
        uStack_a0 = uStack_190;
        local_90 = local_180;
        uStack_80 = uStack_170;
        local_88 = local_178;
        local_78 = local_168;
        FUN_1003caec0(&local_160,&local_d0);
        lStack_208 = lStack_158;
        local_210 = local_160;
        lStack_1f8 = lStack_148;
        lStack_200 = lStack_150;
        local_1f0 = local_140;
        local_230 = pplVar7;
        lStack_228 = lVar9;
        local_220 = uVar10;
        local_218 = lVar11;
        FUN_10042f644(auStack_130);
        FUN_100266ef4(auStack_130);
        if (local_f0 == 0) {
          _swift_unknownObjectRelease(local_1e8);
          _swift_unknownObjectRelease(plVar5,uVar2,uVar1,lVar3,uVar12,0);
          FUN_100266cbc(param_2);
          param_1[5] = lStack_208;
          param_1[4] = local_210;
          param_1[7] = lStack_1f8;
          param_1[6] = lStack_200;
          *(undefined1 *)(param_1 + 8) = local_1f0;
          param_1[1] = lStack_228;
          *param_1 = (long)local_230;
          param_1[3] = local_218;
          param_1[2] = local_220;
          return;
        }
        puVar4 = (undefined8 *)0xd000000000000019;
        FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                      0x32);
        puVar8 = puVar4;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
        *puVar8 = puVar4;
        _swift_willThrow();
        _swift_unknownObjectRelease(plVar5,uVar2,uVar1,lVar3,uVar12,0);
        FUN_100363814(&local_230);
        _swift_unknownObjectRelease(local_1e8);
        goto LAB_100418768;
      }
      puVar4 = (undefined8 *)0xd000000000000032;
      FUN_100457cbc(0xd000000000000032,0x80000001005c0290,0xd000000000000013,0x80000001005aa230,
                    0x3b1);
      puVar8 = puVar4;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar4;
      _swift_willThrow();
      _swift_unknownObjectRelease(pplVar7);
    }
    _swift_unknownObjectRelease(local_1e8);
    _swift_unknownObjectRelease(plVar5,uVar2,uVar1,lVar3,uVar12,0);
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
LAB_100418768:
  FUN_100266cbc(param_2);
  return;
}

