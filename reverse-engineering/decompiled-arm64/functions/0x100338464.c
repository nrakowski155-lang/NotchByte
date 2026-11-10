// rea decompile_all
// name: FUN_100338464
// address: 0x100338464
// body: available
// range: 0x100338464-0x100338777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100338464(Hasher param_1,Hasher param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  undefined *puVar7;
  __uint64 *unaff_x20;
  long lVar8;
  __uint64 _Var9;
  __uint8 *p_Var10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  Data DVar15;
  undefined *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined2 local_100;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  Swift::Hasher::_combine(*unaff_x20,param_2);
  _Var9 = unaff_x20[1];
  Swift::Hasher::_combine(*(__uint64 *)(_Var9 + 0x10),param_2);
  lVar8 = *(long *)(_Var9 + 0x10);
  if (lVar8 != 0) {
    _swift_bridgeObjectRetain(_Var9);
    lVar14 = 0x20;
    while( true ) {
      lVar8 = lVar8 + -1;
      puVar1 = (undefined8 *)(_Var9 + lVar14);
      uStack_138 = puVar1[1];
      local_140 = (undefined *)*puVar1;
      uStack_128 = puVar1[3];
      local_130 = puVar1[2];
      uStack_118 = puVar1[5];
      local_120 = puVar1[4];
      uStack_108 = puVar1[7];
      uStack_110 = puVar1[6];
      local_100 = *(undefined2 *)(puVar1 + 8);
      uStack_88 = puVar1[5];
      local_90 = puVar1[4];
      uStack_78 = puVar1[7];
      uStack_80 = puVar1[6];
      local_70 = *(undefined2 *)(puVar1 + 8);
      uStack_a8 = puVar1[1];
      local_b0 = *puVar1;
      uStack_98 = puVar1[3];
      uStack_a0 = puVar1[2];
      FUN_10033c8e8(&local_140,FUN_10033b85c);
      FUN_10033ab00(param_1.unknown);
      FUN_10033c8e8(&local_140,FUN_10033b8f4);
      if (lVar8 == 0) break;
      lVar14 = lVar14 + 0x48;
    }
    _swift_bridgeObjectRelease(_Var9);
  }
  lVar8 = 0;
  FUN_10033c9d8();
  FUN_10034af58((long)*(int *)(lVar8 + 0x18),param_1.unknown);
  FUN_100333b10(param_1.unknown,*(undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar8 + 0x1c)));
  lVar8 = 0;
  FUN_100336e08();
  puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar8 + 0x14));
  pcVar6 = (code *)*puVar1;
  puVar7 = (undefined *)puVar1[4];
  uVar3 = puVar1[5];
  uVar2 = puVar1[6];
  uVar4 = puVar1[7];
  FUN_10034dfbc(param_1.unknown,pcVar6,puVar1[1],puVar1[2],puVar1[3]);
  if (puVar7 == (undefined *)0x0) {
    Swift::Hasher::_combine(0,(Hasher)pcVar6);
  }
  else {
    Swift::Hasher::_combine(1,(Hasher)pcVar6);
    FUN_10034dfbc(param_1.unknown,puVar7,uVar3,uVar2,uVar4);
    pcVar6 = (code *)puVar7;
  }
  puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar8 + 0x18));
  local_100 = CONCAT11(local_100._1_1_,*(byte *)(puVar1 + 8));
  uStack_138 = puVar1[1];
  DVar15.unknown = (undefined *)*puVar1;
  uStack_128 = puVar1[3];
  local_130 = puVar1[2];
  uStack_118 = puVar1[5];
  local_120 = puVar1[4];
  uStack_108 = puVar1[7];
  uStack_110 = puVar1[6];
  local_140 = DVar15.unknown;
  if ((*(byte *)(puVar1 + 8) & 1) == 0) {
    uStack_d8 = puVar1[3];
    local_e0 = puVar1[2];
    uStack_c8 = puVar1[5];
    uStack_d0 = puVar1[4];
    uStack_b8 = puVar1[7];
    local_c0 = puVar1[6];
    local_f0 = DVar15.unknown;
    uStack_e8 = uStack_138;
    Swift::Hasher::_combine(0,(Hasher)pcVar6);
    FUN_10041f5bc(param_1.unknown);
  }
  else {
    Swift::Hasher::_combine(1,(Hasher)pcVar6);
    FUN_10033aa7c(&local_140,FUN_100337398);
    Foundation::Data::hash(param_1,DVar15);
    pcVar6 = FUN_10033aac8;
    FUN_10033aa7c(&local_140);
  }
  iVar5 = *(int *)(lVar8 + 0x1c);
  lVar14 = *(long *)((long)unaff_x20 + (long)iVar5 + 0x10);
  uVar11 = *(ulong *)((long)unaff_x20 + (long)iVar5 + 0x18) >> 1;
  if (SBORROW8(uVar11,lVar14)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100338764);
    (*pcVar6)();
  }
  lVar13 = *(long *)((long)unaff_x20 + (long)iVar5 + 8);
  Swift::Hasher::_combine(uVar11 - lVar14,(Hasher)pcVar6);
  lVar12 = uVar11 - lVar14;
  if (lVar12 != 0) {
    if ((long)uVar11 < lVar14) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100338770);
      (*pcVar6)();
    }
    p_Var10 = (__uint8 *)(lVar13 + lVar14);
    do {
      Swift::Hasher::_combine(*p_Var10,(Hasher)pcVar6);
      lVar12 = lVar12 + -1;
      p_Var10 = p_Var10 + 1;
    } while (lVar12 != 0);
  }
  iVar5 = *(int *)(lVar8 + 0x20);
  lVar14 = *(long *)((long)unaff_x20 + (long)iVar5 + 0x10);
  uVar11 = *(ulong *)((long)unaff_x20 + (long)iVar5 + 0x18) >> 1;
  if (!SBORROW8(uVar11,lVar14)) {
    lVar13 = *(long *)((long)unaff_x20 + (long)iVar5 + 8);
    Swift::Hasher::_combine(uVar11 - lVar14,(Hasher)pcVar6);
    lVar12 = uVar11 - lVar14;
    if (lVar12 != 0) {
      if ((long)uVar11 < lVar14) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100338774);
        (*pcVar6)();
      }
      p_Var10 = (__uint8 *)(lVar13 + lVar14);
      do {
        Swift::Hasher::_combine(*p_Var10,(Hasher)pcVar6);
        lVar12 = lVar12 + -1;
        p_Var10 = p_Var10 + 1;
      } while (lVar12 != 0);
    }
    iVar5 = *(int *)(lVar8 + 0x24);
    lVar8 = *(long *)((long)unaff_x20 + (long)iVar5 + 0x10);
    uVar11 = *(ulong *)((long)unaff_x20 + (long)iVar5 + 0x18) >> 1;
    if (!SBORROW8(uVar11,lVar8)) {
      lVar12 = *(long *)((long)unaff_x20 + (long)iVar5 + 8);
      Swift::Hasher::_combine(uVar11 - lVar8,(Hasher)pcVar6);
      lVar14 = uVar11 - lVar8;
      if (lVar14 != 0) {
        if ((long)uVar11 < lVar8) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100338778);
          (*pcVar6)();
        }
        p_Var10 = (__uint8 *)(lVar12 + lVar8);
        do {
          Swift::Hasher::_combine(*p_Var10,(Hasher)pcVar6);
          lVar14 = lVar14 + -1;
          p_Var10 = p_Var10 + 1;
        } while (lVar14 != 0);
      }
      return;
    }
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10033876c);
    (*pcVar6)();
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x100338768);
  (*pcVar6)();
}

