// rea decompile_all
// name: FUN_1003a0c60
// address: 0x1003a0c60
// body: available
// range: 0x1003a0c60-0x1003a0de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a0c60(undefined8 param_1,Hasher param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  Hasher HVar5;
  undefined *puVar6;
  undefined8 *unaff_x20;
  long lVar7;
  ulong uVar8;
  long lVar9;
  __uint8 *p_Var10;
  long lVar11;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uStack_88 = unaff_x20[0xd];
  local_90 = unaff_x20[0xc];
  uStack_78 = unaff_x20[0xf];
  uStack_80 = unaff_x20[0xe];
  uStack_68 = unaff_x20[0x11];
  local_70 = unaff_x20[0x10];
  local_60 = unaff_x20[0x12];
  uStack_c8 = unaff_x20[5];
  local_d0 = unaff_x20[4];
  uStack_b8 = unaff_x20[7];
  uStack_c0 = unaff_x20[6];
  uStack_a8 = unaff_x20[9];
  local_b0 = unaff_x20[8];
  uStack_98 = unaff_x20[0xb];
  uStack_a0 = unaff_x20[10];
  uStack_e8 = unaff_x20[1];
  local_f0 = *unaff_x20;
  uStack_d8 = unaff_x20[3];
  uStack_e0 = unaff_x20[2];
  FUN_1003a3400(&local_f0);
  FUN_1003bdbb0(param_1);
  FUN_1003a2a84(&local_f0);
  lVar7 = unaff_x20[0x15];
  uVar8 = (ulong)unaff_x20[0x16] >> 1;
  if (SBORROW8(uVar8,lVar7)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a0de4);
    (*pcVar4)();
  }
  lVar11 = unaff_x20[0x14];
  Swift::Hasher::_combine(uVar8 - lVar7,param_2);
  lVar9 = uVar8 - lVar7;
  if (lVar9 != 0) {
    if ((long)uVar8 < lVar7) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a0de8);
      (*pcVar4)();
    }
    p_Var10 = (__uint8 *)(lVar11 + lVar7);
    do {
      Swift::Hasher::_combine(*p_Var10,param_2);
      lVar9 = lVar9 + -1;
      p_Var10 = p_Var10 + 1;
    } while (lVar9 != 0);
  }
  HVar5.unknown = (undefined *)unaff_x20[0x17];
  puVar6 = (undefined *)unaff_x20[0x1b];
  uVar2 = unaff_x20[0x1c];
  uVar1 = unaff_x20[0x1d];
  uVar3 = unaff_x20[0x1e];
  FUN_10034dfbc(param_1,HVar5.unknown,unaff_x20[0x18],unaff_x20[0x19],unaff_x20[0x1a]);
  if (puVar6 == (undefined *)0x0) {
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    Swift::Hasher::_combine(1,HVar5);
    FUN_10034dfbc(param_1,puVar6,uVar2,uVar1,uVar3);
    HVar5.unknown = puVar6;
  }
  FUN_10043a2d0(param_1);
  lVar7 = unaff_x20[0x24];
  if (lVar7 == 0) {
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    Swift::Hasher::_combine(1,HVar5);
    _swift_bridgeObjectRetain(lVar7);
    FUN_10033f6ac(param_1,lVar7);
    _swift_bridgeObjectRelease(lVar7);
  }
  return;
}

