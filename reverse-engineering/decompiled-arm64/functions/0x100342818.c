// rea decompile_all
// name: FUN_100342818
// address: 0x100342818
// body: available
// range: 0x100342818-0x100342a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100342818(Hasher param_1,Hasher param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  Hasher HVar8;
  undefined *puVar9;
  long unaff_x20;
  long lVar10;
  __uint8 *p_Var11;
  ulong uVar12;
  long lVar13;
  Data DVar14;
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte local_a0;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  FUN_100423954();
  lVar7 = 0;
  FUN_100344010();
  lVar10 = unaff_x20 + *(int *)(lVar7 + 0x14);
  lVar2 = *(long *)(lVar10 + 0x10);
  uVar12 = *(ulong *)(lVar10 + 0x18) >> 1;
  if (SBORROW8(uVar12,lVar2)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100342a30);
    (*pcVar6)();
  }
  lVar13 = *(long *)(lVar10 + 8);
  Swift::Hasher::_combine(uVar12 - lVar2,param_2);
  lVar10 = uVar12 - lVar2;
  if (lVar10 != 0) {
    if ((long)uVar12 < lVar2) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100342a3c);
      (*pcVar6)();
    }
    p_Var11 = (__uint8 *)(lVar13 + lVar2);
    do {
      Swift::Hasher::_combine(*p_Var11,param_2);
      lVar10 = lVar10 + -1;
      p_Var11 = p_Var11 + 1;
    } while (lVar10 != 0);
  }
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar7 + 0x18));
  local_a0 = *(byte *)(puVar1 + 8);
  uStack_d8 = puVar1[1];
  DVar14.unknown = (undefined *)*puVar1;
  uStack_c8 = puVar1[3];
  uStack_d0 = puVar1[2];
  uStack_b8 = puVar1[5];
  local_c0 = puVar1[4];
  uStack_a8 = puVar1[7];
  uStack_b0 = puVar1[6];
  local_e0 = DVar14.unknown;
  if ((local_a0 & 1) == 0) {
    uStack_78 = puVar1[3];
    local_80 = puVar1[2];
    uStack_68 = puVar1[5];
    uStack_70 = puVar1[4];
    uStack_58 = puVar1[7];
    local_60 = puVar1[6];
    local_90 = DVar14.unknown;
    uStack_88 = uStack_d8;
    Swift::Hasher::_combine(0,param_2);
    FUN_10041f5bc(param_1.unknown);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    FUN_10033aa7c(&local_e0,FUN_100337398);
    Foundation::Data::hash(param_1,DVar14);
    FUN_10033aa7c(&local_e0,FUN_10033aac8);
  }
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar7 + 0x1c));
  HVar8.unknown = (undefined *)*puVar1;
  puVar9 = (undefined *)puVar1[4];
  uVar4 = puVar1[5];
  uVar3 = puVar1[6];
  uVar5 = puVar1[7];
  FUN_10034dfbc(param_1.unknown,HVar8.unknown,puVar1[1],puVar1[2],puVar1[3]);
  if (puVar9 == (undefined *)0x0) {
    Swift::Hasher::_combine(0,HVar8);
  }
  else {
    Swift::Hasher::_combine(1,HVar8);
    FUN_10034dfbc(param_1.unknown,puVar9,uVar4,uVar3,uVar5);
    HVar8.unknown = puVar9;
  }
  lVar10 = unaff_x20 + *(int *)(lVar7 + 0x20);
  lVar2 = *(long *)(lVar10 + 0x10);
  uVar12 = *(ulong *)(lVar10 + 0x18) >> 1;
  if (SBORROW8(uVar12,lVar2)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100342a34);
    (*pcVar6)();
  }
  lVar13 = *(long *)(lVar10 + 8);
  Swift::Hasher::_combine(uVar12 - lVar2,HVar8);
  lVar10 = uVar12 - lVar2;
  if (lVar10 != 0) {
    if ((long)uVar12 < lVar2) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100342a40);
      (*pcVar6)();
    }
    p_Var11 = (__uint8 *)(lVar13 + lVar2);
    do {
      Swift::Hasher::_combine(*p_Var11,HVar8);
      lVar10 = lVar10 + -1;
      p_Var11 = p_Var11 + 1;
    } while (lVar10 != 0);
  }
  lVar10 = unaff_x20 + *(int *)(lVar7 + 0x24);
  lVar2 = *(long *)(lVar10 + 0x10);
  uVar12 = *(ulong *)(lVar10 + 0x18) >> 1;
  if (!SBORROW8(uVar12,lVar2)) {
    lVar7 = *(long *)(lVar10 + 8);
    Swift::Hasher::_combine(uVar12 - lVar2,HVar8);
    lVar10 = uVar12 - lVar2;
    if (lVar10 != 0) {
      if ((long)uVar12 < lVar2) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100342a44);
        (*pcVar6)();
      }
      p_Var11 = (__uint8 *)(lVar7 + lVar2);
      do {
        Swift::Hasher::_combine(*p_Var11,HVar8);
        lVar10 = lVar10 + -1;
        p_Var11 = p_Var11 + 1;
      } while (lVar10 != 0);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x100342a38);
  (*pcVar6)();
}

