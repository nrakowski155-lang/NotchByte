// rea decompile_all
// name: FUN_1003c6998
// address: 0x1003c6998
// body: available
// range: 0x1003c6998-0x1003c6d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c6998(long *param_1,undefined8 param_2,undefined8 *param_3,char param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long **pplVar4;
  long **pplVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long unaff_x21;
  long **local_290;
  long lStack_288;
  ulong local_280;
  long lStack_278;
  long **local_270;
  long **pplStack_268;
  long local_260;
  ulong uStack_258;
  long **local_250;
  long lStack_248;
  ulong local_240;
  long **local_230;
  long **pplStack_228;
  undefined8 local_220;
  ulong uStack_218;
  long *local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  long lStack_1f8;
  undefined8 local_1f0;
  undefined8 *local_1e8;
  char local_1e0;
  long *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  long lStack_1c0;
  undefined8 local_1b8;
  byte local_1b0;
  long local_1a8;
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
  
  FUN_10042f644(&local_1e8);
  if (local_1a8 == 0) {
    puVar1 = (undefined8 *)0xd00000000000003e;
    FUN_100457cbc(0xd00000000000003e,0x80000001005bf0d0,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar2 = puVar1;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = puVar1;
    _swift_willThrow();
  }
  else {
    if (((local_1e8 == param_3) && (local_1e0 == param_4)) && ((local_1b0 & 1) == 0)) {
      local_210 = local_1d8;
      uStack_208 = uStack_1d0;
      local_200 = local_1c8;
      lStack_1f8 = lStack_1c0;
      local_1f0 = local_1b8;
      lVar8 = lStack_1c0;
      _swift_unknownObjectRetain(local_1d8,uStack_1d0,local_1c8,lStack_1c0,local_1b8,0);
      plVar3 = local_1d8;
      _swift_unknownObjectRetain();
      FUN_10043aef8();
      lVar6 = *plVar3;
      uVar7 = (ulong)*(byte *)(plVar3 + 1);
      pplVar4 = &local_210;
      FUN_1003c6d90();
      if (unaff_x21 == 0) {
        FUN_10042f644(&local_188);
        if (CONCAT71(uStack_147,uStack_148) == 0) {
          pplStack_268 = (long **)0x0;
          uStack_258 = 0;
          local_250 = (long **)0x0;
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
          pplVar5 = (long **)0x0;
          FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
          local_250 = pplVar5;
          FUN_10041d114(local_188,local_180,(local_150 ^ 0xff) & 1,&local_250,&local_c8);
          FUN_100266ef4(&local_188);
          pplStack_268 = local_250 + 4;
          uStack_258 = (long)local_250[2] << 1 | 1;
        }
        local_260 = 0;
        local_220 = 0;
        local_290 = pplVar4;
        lStack_288 = lVar6;
        local_280 = uVar7;
        lStack_278 = lVar8;
        local_270 = local_250;
        local_230 = local_250;
        local_250 = pplVar4;
        lStack_248 = lVar6;
        local_240 = uVar7;
        pplStack_228 = pplStack_268;
        uStack_218 = uStack_258;
        FUN_10026ac84(&local_290);
        FUN_10026ac50(&local_250);
        FUN_10042f644(auStack_128);
        FUN_100266ef4(auStack_128);
        if (local_e8 == 0) {
          _swift_unknownObjectRelease(local_210);
          _swift_unknownObjectRelease(local_1d8,uStack_1d0,local_1c8,lStack_1c0,local_1b8,0);
          FUN_100266ef4(&local_1e8);
          param_1[1] = lStack_288;
          *param_1 = (long)local_290;
          param_1[3] = lStack_278;
          param_1[2] = local_280;
          param_1[5] = (long)pplStack_268;
          param_1[4] = (long)local_270;
          param_1[7] = uStack_258;
          param_1[6] = local_260;
          return;
        }
        puVar1 = (undefined8 *)0xd000000000000019;
        FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                      0x32);
        puVar2 = puVar1;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
        *puVar2 = puVar1;
        _swift_willThrow();
        _swift_unknownObjectRelease(local_1d8,uStack_1d0,local_1c8,lStack_1c0,local_1b8,0);
        FUN_10026ac50(&local_290);
        _swift_unknownObjectRelease(local_210);
      }
      else {
        _swift_unknownObjectRelease(local_210);
        _swift_unknownObjectRelease(local_1d8,uStack_1d0,local_1c8,lStack_1c0,local_1b8,0);
      }
    }
    else {
      puVar1 = local_1e8;
      thunk_FUN_100457fcc(local_1e8,local_1e0,0xd000000000000013,0x80000001005aa230,0x2a);
      puVar2 = puVar1;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
      *puVar2 = puVar1;
      _swift_willThrow();
    }
    FUN_100266ef4(&local_1e8);
  }
  return;
}

