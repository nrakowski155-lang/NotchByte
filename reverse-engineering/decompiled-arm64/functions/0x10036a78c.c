// rea decompile_all
// name: FUN_10036a78c
// address: 0x10036a78c
// body: available
// range: 0x10036a78c-0x10036aa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036a78c(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long extraout_x8;
  long lVar10;
  long *plVar11;
  long unaff_x21;
  ulong uVar12;
  long lVar13;
  long local_140;
  undefined8 local_138;
  undefined *local_130;
  undefined1 auStack_128 [96];
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte local_70;
  
  local_138 = param_1;
  local_130 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  local_140 = (long)&local_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100772c08 == -1) {
    lVar13 = *(long *)(param_2 + 0x10);
    uVar1 = DAT_1007833b0;
    uVar3 = DAT_1007833b8;
    uVar4 = DAT_1007833c0;
    uVar5 = DAT_1007833c8;
  }
  else {
    _swift_once(&DAT_100772c08,FUN_10036f78c);
    lVar13 = *(long *)(param_2 + 0x10);
    uVar1 = DAT_1007833b0;
    uVar3 = DAT_1007833b8;
    uVar4 = DAT_1007833c0;
    uVar5 = DAT_1007833c8;
  }
  DAT_1007833b0 = uVar1;
  DAT_1007833b8 = uVar3;
  DAT_1007833c0 = uVar4;
  DAT_1007833c8 = uVar5;
  if (lVar13 != 0) {
    plVar11 = (long *)(param_2 + 0x40);
    do {
      lVar2 = *plVar11;
      uVar12 = plVar11[-4];
      uVar7 = uVar12;
      FUN_10034dfa0(uVar12,plVar11[-3],plVar11[-2],plVar11[-1],uVar1,uVar3,uVar4,uVar5);
      if ((uVar7 & 1) != 0) {
        lVar13 = *(long *)(lVar2 + 0x10);
        _swift_unknownObjectRetain(uVar12);
        _swift_bridgeObjectRetain(lVar2);
        if (lVar13 != 1) {
          puVar8 = (undefined8 *)0xd00000000000002f;
          FUN_100457cbc(0xd00000000000002f,0x80000001005bf020,0xd000000000000018,0x80000001005bf000,
                        0x100);
          puVar9 = puVar8;
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
          *puVar9 = puVar8;
          _swift_willThrow();
          _swift_bridgeObjectRelease(lVar2);
          _swift_unknownObjectRelease(uVar12);
          return;
        }
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        _swift_unknownObjectRetain(uVar1);
        FUN_100265dec(auStack_128);
        if (unaff_x21 != 0) {
          _swift_unknownObjectRelease(uVar12);
          _swift_unknownObjectRelease(uVar1);
          _swift_bridgeObjectRelease(lVar2);
          return;
        }
        FUN_1004268dc(&local_c8,auStack_128);
        _swift_unknownObjectRelease(uVar1);
        FUN_100427710(local_c8,uStack_c0,local_b8,uStack_b0,local_a8,uStack_a0);
        lVar13 = local_140;
        Foundation::Date::init((double)local_c8);
        if ((local_70 & 1) != 0) {
          FUN_10036ff50(&local_c8);
        }
        puVar6 = local_130;
        uVar1 = local_138;
        (**(code **)(lVar10 + 0x20))(local_138,lVar13,local_130);
        _swift_bridgeObjectRelease(lVar2);
        _swift_unknownObjectRelease(uVar12);
        (**(code **)(lVar10 + 0x38))(uVar1,0,1,puVar6);
        return;
      }
      plVar11 = plVar11 + 5;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  (**(code **)(lVar10 + 0x38))(local_138,1,1,local_130);
  return;
}

