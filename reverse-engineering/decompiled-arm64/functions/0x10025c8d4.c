// rea decompile_all
// name: FUN_10025c8d4
// address: 0x10025c8d4
// body: available
// range: 0x10025c8d4-0x10025cb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025c8d4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  bool bVar8;
  ulong uVar9;
  undefined1 *puVar10;
  Character CVar11;
  undefined1 auStack_e0 [16];
  undefined8 *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  FUN_10026c904(param_4,param_6);
  bVar8 = Swift::_stringCompareWithSmolCheck
                    ((_StringGuts)0x2e,(_StringGuts)0xe100000000000000,(_StringComparisonResult)0xd)
  ;
  if (bVar8) {
    uVar9 = 10;
  }
  else {
    CVar11.bridgeObject = (void *)0xe100000000000000;
    CVar11.str = (char *)0x2e;
    bVar8 = Swift::Character::get__isSingleScalar(CVar11);
    if (!bVar8) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10025cb04);
      (*pcVar7)();
    }
    uVar9 = 0;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar9 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10025cb10);
      (*pcVar7)();
    }
    if ((uVar9 & 0xffffff80) != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10025cb08);
      (*pcVar7)();
    }
    uVar9 = 0x2e;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar9 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10025cb14);
      (*pcVar7)();
    }
    if ((uVar9 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10025cb0c);
      (*pcVar7)();
    }
  }
  local_90 = CONCAT71(local_90._1_7_,(char)uVar9);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_d0 = &local_90;
  _swift_bridgeObjectRetain(param_4);
  puVar10 = (undefined1 *)0x7fffffffffffffff;
  FUN_10026b654(0x7fffffffffffffff,0,FUN_10025cca0,auStack_e0,param_4);
  _swift_bridgeObjectRelease(param_4);
  if (*(long *)(puVar10 + 0x10) == 3) {
    uVar1 = *(undefined8 *)(puVar10 + 0x30);
    uVar4 = *(undefined8 *)(puVar10 + 0x38);
    uVar2 = *(undefined8 *)(puVar10 + 0x50);
    uVar5 = *(undefined8 *)(puVar10 + 0x58);
    uVar3 = *(undefined8 *)(puVar10 + 0x70);
    uVar6 = *(undefined8 *)(puVar10 + 0x78);
    uStack_98 = *(undefined8 *)(puVar10 + 0x28);
    local_a0 = *(undefined8 *)(puVar10 + 0x20);
    _swift_unknownObjectRetain(local_a0);
    uStack_a8 = *(undefined8 *)(puVar10 + 0x48);
    local_b0 = *(undefined8 *)(puVar10 + 0x40);
    _swift_unknownObjectRetain(local_b0);
    uStack_b8 = *(undefined8 *)(puVar10 + 0x68);
    local_c0 = *(undefined8 *)(puVar10 + 0x60);
    _swift_unknownObjectRetain(local_c0);
    _swift_bridgeObjectRelease(puVar10);
    param_1[1] = uStack_98;
    *param_1 = local_a0;
    param_1[2] = uVar1;
    param_1[3] = uVar4;
    param_1[5] = uStack_a8;
    param_1[4] = local_b0;
    param_1[6] = uVar2;
    param_1[7] = uVar5;
    param_1[9] = uStack_b8;
    param_1[8] = local_c0;
    param_1[10] = uVar3;
    param_1[0xb] = uVar6;
  }
  else {
    _swift_bridgeObjectRelease();
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar10,0,0);
    *(undefined8 *)(puVar10 + 0x58) = 0;
    *(undefined8 *)(puVar10 + 0x50) = 0;
    *(undefined8 *)(puVar10 + 0x68) = 0;
    *(undefined8 *)(puVar10 + 0x60) = 0;
    *(undefined8 *)(puVar10 + 0x70) = 0;
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    *(undefined8 *)(puVar10 + 0x90) = 0;
    *(undefined8 *)(puVar10 + 0x88) = 0;
    *(undefined8 *)(puVar10 + 0x98) = 0;
    *puVar10 = 2;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0xd00000000000001d;
    *(undefined8 *)(puVar10 + 0x20) = 0x80000001005aa0d0;
    *(undefined8 *)(puVar10 + 0x30) = 0;
    *(undefined8 *)(puVar10 + 0x28) = 0;
    *(undefined8 *)(puVar10 + 0x40) = 0;
    *(undefined8 *)(puVar10 + 0x38) = 0;
    *(undefined8 *)(puVar10 + 0x48) = 0;
    *(undefined8 *)(puVar10 + 0x80) = 0;
    *(undefined8 *)(puVar10 + 0x78) = 0;
    FUN_100235f2c(&local_90);
    _swift_willThrow();
  }
  return;
}

