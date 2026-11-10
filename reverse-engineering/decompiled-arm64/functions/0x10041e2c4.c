// rea decompile_all
// name: FUN_10041e2c4
// address: 0x10041e2c4
// body: available
// range: 0x10041e2c4-0x10041e603 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041e2c4(long *param_1,undefined8 *param_2,long *param_3,char param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long **pplVar6;
  long **pplVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long unaff_x21;
  undefined8 uVar12;
  long **local_230;
  long lStack_228;
  ulong local_220;
  long lStack_218;
  long **local_210;
  long **pplStack_208;
  long local_200;
  ulong uStack_1f8;
  long **local_1f0;
  long lStack_1e8;
  ulong local_1e0;
  long lStack_1d8;
  long **local_1d0;
  long **pplStack_1c8;
  undefined8 local_1c0;
  ulong uStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined1 local_180;
  undefined8 local_17f;
  undefined8 uStack_177;
  undefined8 local_16f;
  undefined8 uStack_158;
  byte local_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_13f;
  undefined1 auStack_128 [64];
  long local_e8;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_bf;
  undefined8 uStack_b7;
  undefined8 local_af;
  undefined8 uStack_98;
  byte local_90;
  undefined8 local_7f;
  
  plVar4 = (long *)*param_2;
  if (((plVar4 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    plVar4 = (long *)param_2[2];
    uVar2 = param_2[3];
    uVar1 = param_2[4];
    uVar3 = param_2[5];
    uVar12 = param_2[6];
    plVar5 = plVar4;
    local_1b0 = plVar4;
    uStack_1a8 = uVar2;
    local_1a0 = uVar1;
    uStack_198 = uVar3;
    local_190 = uVar12;
    _swift_unknownObjectRetain_n(plVar4,2);
    FUN_10043aef8();
    lVar10 = *plVar5;
    uVar11 = (ulong)*(byte *)(plVar5 + 1);
    pplVar6 = &local_1b0;
    FUN_1003cbca0();
    if (unaff_x21 == 0) {
      FUN_10042f644(&local_188);
      if (CONCAT71(uStack_147,uStack_148) == 0) {
        pplStack_208 = (long **)0x0;
        uStack_1f8 = 0;
        local_1f0 = (long **)0x0;
      }
      else {
        uStack_b7 = uStack_177;
        local_bf = local_17f;
        local_af = local_16f;
        uStack_98 = uStack_158;
        local_7f = local_13f;
        local_c8 = local_188;
        local_c0 = local_180;
        local_90 = local_150;
        pplVar7 = (long **)0x0;
        FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
        local_1f0 = pplVar7;
        FUN_10041d114(local_188,local_180,(local_150 ^ 0xff) & 1,&local_1f0,&local_c8);
        FUN_100266ef4(&local_188);
        pplStack_208 = local_1f0 + 4;
        uStack_1f8 = (long)local_1f0[2] << 1 | 1;
      }
      local_200 = 0;
      local_1c0 = 0;
      local_230 = pplVar6;
      lStack_228 = lVar10;
      local_220 = uVar11;
      lStack_218 = param_5;
      local_210 = local_1f0;
      local_1d0 = local_1f0;
      local_1f0 = pplVar6;
      lStack_1e8 = lVar10;
      local_1e0 = uVar11;
      lStack_1d8 = param_5;
      pplStack_1c8 = pplStack_208;
      uStack_1b8 = uStack_1f8;
      FUN_10026ac84(&local_230);
      FUN_10026ac50(&local_1f0);
      FUN_10042f644(auStack_128);
      FUN_100266ef4(auStack_128);
      if (local_e8 == 0) {
        _swift_unknownObjectRelease(local_1b0);
        _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar12,0);
        FUN_100266cbc(param_2);
        param_1[1] = lStack_228;
        *param_1 = (long)local_230;
        param_1[3] = lStack_218;
        param_1[2] = local_220;
        param_1[5] = (long)pplStack_208;
        param_1[4] = (long)local_210;
        param_1[7] = uStack_1f8;
        param_1[6] = local_200;
        return;
      }
      puVar8 = (undefined8 *)0xd000000000000019;
      FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,0x32
                   );
      puVar9 = puVar8;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
      *puVar9 = puVar8;
      _swift_willThrow();
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar12,0);
      FUN_10026ac50(&local_230);
      _swift_unknownObjectRelease(local_1b0);
    }
    else {
      _swift_unknownObjectRelease(local_1b0);
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar12,0);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar5 = plVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
    *plVar5 = (long)plVar4;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

