// rea decompile_all
// name: FUN_10037b520
// address: 0x10037b520
// body: available
// range: 0x10037b520-0x10037b89b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037b520(long *param_1,undefined8 *param_2,long *param_3,char param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long **pplVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long unaff_x21;
  long **local_268;
  long lStack_260;
  ulong local_258;
  long lStack_250;
  long local_248;
  long lStack_240;
  long local_238;
  long lStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  undefined1 local_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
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
  
  plVar4 = (long *)*param_2;
  if (((plVar4 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    plVar4 = (long *)param_2[2];
    uVar2 = param_2[3];
    uVar1 = param_2[4];
    uVar3 = param_2[5];
    uVar11 = param_2[6];
    plVar5 = plVar4;
    local_200 = plVar4;
    uStack_1f8 = uVar2;
    local_1f0 = uVar1;
    uStack_1e8 = uVar3;
    local_1e0 = uVar11;
    _swift_unknownObjectRetain_n(plVar4,2);
    FUN_10043aef8();
    lVar9 = *plVar5;
    uVar10 = (ulong)*(byte *)(plVar5 + 1);
    pplVar6 = &local_200;
    FUN_1003cbca0();
    if (unaff_x21 == 0) {
      FUN_10042f644(&local_1d8);
      if (local_198 != 0) {
        uStack_c8 = uStack_1d0;
        local_d0 = local_1d8;
        uStack_b8 = uStack_1c0;
        uStack_c0 = local_1c8;
        uStack_a8 = uStack_1b0;
        local_b0 = local_1b8;
        uStack_98 = uStack_1a0;
        uStack_a0 = local_1a8;
        uStack_80 = uStack_188;
        local_88 = local_190;
        local_90 = local_198;
        local_78 = local_180;
        FUN_10039f058(&local_178,&local_d0);
        lStack_220 = lStack_150;
        local_228 = local_158;
        lStack_210 = lStack_140;
        local_218 = local_148;
        local_208 = local_138;
        lStack_230 = lStack_160;
        local_238 = local_168;
        lStack_240 = lStack_170;
        local_248 = local_178;
        local_268 = pplVar6;
        lStack_260 = lVar9;
        local_258 = uVar10;
        lStack_250 = param_5;
        FUN_10042f644(auStack_130);
        FUN_100266ef4(auStack_130);
        if (local_f0 == 0) {
          _swift_unknownObjectRelease(local_200);
          _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar11,0);
          FUN_100266cbc(param_2);
          param_1[9] = lStack_220;
          param_1[8] = local_228;
          param_1[0xb] = lStack_210;
          param_1[10] = local_218;
          *(undefined1 *)(param_1 + 0xc) = local_208;
          param_1[1] = lStack_260;
          *param_1 = (long)local_268;
          param_1[3] = lStack_250;
          param_1[2] = local_258;
          param_1[5] = lStack_240;
          param_1[4] = local_248;
          param_1[7] = lStack_230;
          param_1[6] = local_238;
          return;
        }
        puVar7 = (undefined8 *)0xd000000000000019;
        FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                      0x32);
        puVar8 = puVar7;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
        *puVar8 = puVar7;
        _swift_willThrow();
        _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar11,0);
        FUN_10037bee4(&local_268);
        _swift_unknownObjectRelease(local_200);
        goto LAB_10037b810;
      }
      puVar7 = (undefined8 *)0xd000000000000036;
      FUN_100457cbc(0xd000000000000036,0x80000001005bf2b0,0xd000000000000013,0x80000001005aa230,
                    0x3b1);
      puVar8 = puVar7;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar7;
      _swift_willThrow();
      _swift_unknownObjectRelease(pplVar6);
    }
    _swift_unknownObjectRelease(local_200);
    _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar11,0);
  }
  else {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar5 = plVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
    *plVar5 = (long)plVar4;
    _swift_willThrow();
  }
LAB_10037b810:
  FUN_100266cbc(param_2);
  return;
}

