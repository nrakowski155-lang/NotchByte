// rea decompile_all
// name: FUN_1003bb26c
// address: 0x1003bb26c
// body: available
// range: 0x1003bb26c-0x1003bb70b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003bb68c) */
/* WARNING: Removing unreachable block (ram,0x0001003bb478) */

void FUN_1003bb26c(void *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  void *param_5)

{
  uint uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong *puVar7;
  code *pcVar8;
  char *pcVar9;
  long unaff_x21;
  undefined8 uVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  ulong local_470;
  ulong *puStack_468;
  char *pcStack_460;
  void *pvStack_458;
  undefined8 *local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  ulong local_340;
  undefined8 uStack_338;
  char *pcStack_330;
  void *local_328;
  undefined8 *local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 local_308;
  ulong local_2f8;
  undefined8 uStack_2f0;
  char *pcStack_2e8;
  void *pvStack_2e0;
  undefined8 *local_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  long local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined1 auStack_258 [96];
  undefined1 auStack_1f8 [296];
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
  
  puVar3 = param_2;
  FUN_10043af88();
  uVar10 = *puVar3;
  uVar2 = *(undefined1 *)(puVar3 + 1);
  FUN_10042f644(&local_2b8);
  if (local_278 == 0) {
    puVar3 = (undefined8 *)0xd00000000000003d;
    FUN_100457cbc(0xd00000000000003d,0x80000001005bff70,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar4 = puVar3;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
    *puVar4 = puVar3;
    _swift_willThrow();
  }
  else {
    uStack_c8 = uStack_2b0;
    local_d0 = local_2b8;
    uStack_b8 = uStack_2a0;
    uStack_c0 = uStack_2a8;
    uStack_a8 = uStack_290;
    local_b0 = local_298;
    uStack_98 = uStack_280;
    uStack_a0 = uStack_288;
    local_90 = local_278;
    uStack_80 = uStack_268;
    local_88 = local_270;
    local_78 = local_260;
    puVar3 = &local_d0;
    FUN_1003bf0d0(puVar3,uVar10,uVar2);
    if (unaff_x21 == 0) {
      pcVar8 = (code *)0x0;
      pcVar9 = (char *)0x2;
      FUN_1003baf30(&local_2f8,param_2);
      uStack_338 = uStack_2f0;
      local_340 = local_2f8;
      local_328 = pvStack_2e0;
      pcStack_330 = pcStack_2e8;
      uStack_318 = uStack_2d0;
      local_320 = local_2d8;
      local_308 = uStack_2c0;
      uStack_310 = uStack_2c8;
      uVar1 = (uint)puVar3 & 0xff;
      if (uVar1 < 3) {
        if (((ulong)puVar3 & 0xff) == 0) {
          if (local_2f8 != 0) {
            _swift_unknownObjectRetain(local_2f8);
            puVar3 = local_2d8;
            _swift_unknownObjectRetain();
            FUN_100449380();
            FUN_10034dfa0(local_2f8,uStack_2f0,pcStack_2e8,pvStack_2e0,*puVar3,puVar3[1],puVar3[2],
                          puVar3[3]);
            if ((local_2f8 & 1) != 0) {
              puVar3 = local_2d8;
              _swift_unknownObjectRetain();
              FUN_10043af40();
              uVar10 = *puVar3;
              uVar2 = *(undefined1 *)(puVar3 + 1);
              FUN_100265dec(auStack_258,local_2d8,uStack_2d0,uStack_2c8,uStack_2c0);
              FUN_1003a2798(auStack_1f8,auStack_258,uVar10,uVar2);
              _swift_unknownObjectRelease(local_2d8);
              FUN_10013e810(&local_340,FUN_100348ac4);
              FUN_10013e810(&local_340,FUN_100348ac4);
              _memcpy(&local_470,auStack_1f8,0x128);
              FUN_100003668(&local_470);
              _memcpy(param_1,&local_470,0x128);
              return;
            }
            pcVar8 = FUN_100348ac4;
            FUN_10013e810(&local_340);
            pcVar9 = pcStack_2e8;
            param_5 = pvStack_2e0;
          }
          local_470 = 0;
          puStack_468 = (ulong *)0xe000000000000000;
          Swift::_StringGuts::grow(0x40,(_StringGuts)pcVar8);
          puVar7 = puStack_468;
          uVar6 = local_470;
          SVar11.bridgeObject = (void *)0x80000001005c0010;
          SVar11.str = (char *)0xd00000000000003e;
          SVar12.bridgeObject = param_5;
          SVar12.str = pcVar9;
          Swift::String::append(SVar11,SVar12);
          puStack_468 = (ulong *)uStack_338;
          local_470 = local_340;
          pvStack_458 = local_328;
          pcStack_460 = pcStack_330;
          uStack_448 = uStack_318;
          local_450 = local_320;
          uStack_438 = local_308;
          uStack_440 = uStack_310;
          FUN_10013e810(&local_340,FUN_1003bbacc);
          puVar5 = &DAT_1007752a8;
          FUN_1001be828(&DAT_1007752a8);
          SVar11 = Swift::String::_init(&local_470,puVar5);
          SVar13.bridgeObject = param_5;
          SVar13.str = pcVar9;
          Swift::String::append(SVar11,SVar13);
          _swift_bridgeObjectRelease(SVar11.bridgeObject);
          FUN_100457cbc(uVar6,puVar7,0xd000000000000017,0x80000001005bfff0,0x32);
          _swift_bridgeObjectRelease();
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
          *puVar7 = uVar6;
          _swift_willThrow();
          FUN_10013e810(&local_340,FUN_100348ac4);
          return;
        }
        if (uVar1 == 1) {
          FUN_1003bba9c();
        }
        else {
          FUN_1003bba64(&local_470);
        }
      }
      else if (uVar1 == 3) {
        FUN_1003bba2c(&local_470);
      }
      else if (uVar1 == 4) {
        FUN_1003bb9f4();
      }
      else {
        FUN_1003bb9bc();
      }
      if (local_340 == 0) {
        _memcpy(param_1,&local_470,0x128);
      }
      else {
        puVar3 = (undefined8 *)0xd00000000000003b;
        FUN_100457cbc(0xd00000000000003b,0x80000001005bffb0,0xd000000000000017,0x80000001005bfff0,
                      0x4b);
        puVar4 = puVar3;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
        *puVar4 = puVar3;
        _swift_willThrow();
        FUN_10013e810(&local_340,FUN_100348ac4);
      }
    }
  }
  return;
}

