// rea decompile_all
// name: FUN_10033f6ac
// address: 0x10033f6ac
// body: available
// range: 0x10033f6ac-0x10033f977 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_10033f6ac(Hasher param_1,undefined *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  long lVar7;
  Hasher HVar8;
  undefined *puVar9;
  long extraout_x8;
  undefined *puVar10;
  __uint64 _Var11;
  ulong uVar12;
  long lVar13;
  __uint64 _Var14;
  long lVar15;
  __uint8 *p_Var16;
  long lVar17;
  Data DVar18;
  long local_100;
  undefined *local_f8 [2];
  ulong auStack_e8 [5];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  byte local_b0;
  undefined *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar7 = 0;
  HVar8.unknown = param_2;
  FUN_100344010();
  lVar15 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar10 = (undefined *)((long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  _Var11 = *(__uint64 *)(param_2 + 0x10);
  Swift::Hasher::_combine(_Var11,HVar8);
  if (_Var11 != 0) {
    _Var14 = 0;
    local_f8[0] = param_2 + ((ulong)*(byte *)(lVar15 + 0x50) + 0x20 &
                            ((ulong)*(byte *)(lVar15 + 0x50) ^ 0xffffffffffffffff));
    local_100 = *(long *)(lVar15 + 0x48);
    do {
      HVar8.unknown = puVar10;
      FUN_100341950(local_f8[0] + local_100 * _Var14);
      FUN_100423954(param_1.unknown);
      iVar5 = *(int *)(lVar7 + 0x14);
      lVar15 = *(long *)(puVar10 + (long)iVar5 + 0x10);
      uVar12 = *(ulong *)(puVar10 + (long)iVar5 + 0x18) >> 1;
      if (SBORROW8(uVar12,lVar15)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10033f964);
        (*pcVar6)();
      }
      lVar17 = *(long *)(puVar10 + (long)iVar5 + 8);
      Swift::Hasher::_combine(uVar12 - lVar15,HVar8);
      lVar13 = uVar12 - lVar15;
      if (lVar13 != 0) {
        if ((long)uVar12 < lVar15) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10033f970);
          (*pcVar6)();
        }
        p_Var16 = (__uint8 *)(lVar17 + lVar15);
        do {
          Swift::Hasher::_combine(*p_Var16,HVar8);
          lVar13 = lVar13 + -1;
          p_Var16 = p_Var16 + 1;
        } while (lVar13 != 0);
      }
      puVar1 = (undefined8 *)(puVar10 + *(int *)(lVar7 + 0x18));
      local_b0 = *(byte *)(puVar1 + 8);
      DVar18.unknown = (undefined *)*puVar1;
      auStack_e8[0] = puVar1[1];
      local_f8[1] = DVar18.unknown;
      auStack_e8[2] = puVar1[3];
      auStack_e8[1] = puVar1[2];
      auStack_e8[4] = puVar1[5];
      auStack_e8[3] = puVar1[4];
      uStack_b8 = puVar1[7];
      uStack_c0 = puVar1[6];
      if ((*(byte *)(puVar1 + 8) & 1) == 0) {
        local_a8 = DVar18.unknown;
        uStack_a0 = puVar1[1];
        uStack_90 = puVar1[3];
        local_98 = puVar1[2];
        uStack_80 = puVar1[5];
        uStack_88 = puVar1[4];
        uStack_70 = puVar1[7];
        local_78 = puVar1[6];
        Swift::Hasher::_combine(0,HVar8);
        FUN_10041f5bc(param_1.unknown);
      }
      else {
        Swift::Hasher::_combine(1,HVar8);
        FUN_10033aa7c(local_f8 + 1,FUN_100337398);
        Foundation::Data::hash(param_1,DVar18);
        FUN_10033aa7c(local_f8 + 1,FUN_10033aac8);
      }
      puVar1 = (undefined8 *)(puVar10 + *(int *)(lVar7 + 0x1c));
      HVar8.unknown = (undefined *)*puVar1;
      puVar9 = (undefined *)puVar1[4];
      uVar3 = puVar1[5];
      uVar2 = puVar1[6];
      uVar4 = puVar1[7];
      FUN_10034dfbc(param_1.unknown,HVar8.unknown,puVar1[1],puVar1[2],puVar1[3]);
      if (puVar9 == (undefined *)0x0) {
        Swift::Hasher::_combine(0,HVar8);
      }
      else {
        Swift::Hasher::_combine(1,HVar8);
        FUN_10034dfbc(param_1.unknown,puVar9,uVar3,uVar2,uVar4);
        HVar8.unknown = puVar9;
      }
      iVar5 = *(int *)(lVar7 + 0x20);
      lVar15 = *(long *)(puVar10 + (long)iVar5 + 0x10);
      uVar12 = *(ulong *)(puVar10 + (long)iVar5 + 0x18) >> 1;
      if (SBORROW8(uVar12,lVar15)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10033f968);
        (*pcVar6)();
      }
      lVar17 = *(long *)(puVar10 + (long)iVar5 + 8);
      Swift::Hasher::_combine(uVar12 - lVar15,HVar8);
      lVar13 = uVar12 - lVar15;
      if (lVar13 != 0) {
        if ((long)uVar12 < lVar15) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10033f974);
          (*pcVar6)();
        }
        p_Var16 = (__uint8 *)(lVar17 + lVar15);
        do {
          Swift::Hasher::_combine(*p_Var16,HVar8);
          lVar13 = lVar13 + -1;
          p_Var16 = p_Var16 + 1;
        } while (lVar13 != 0);
      }
      iVar5 = *(int *)(lVar7 + 0x24);
      lVar15 = *(long *)(puVar10 + (long)iVar5 + 0x10);
      uVar12 = *(ulong *)(puVar10 + (long)iVar5 + 0x18) >> 1;
      if (SBORROW8(uVar12,lVar15)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10033f96c);
        (*pcVar6)();
      }
      lVar17 = *(long *)(puVar10 + (long)iVar5 + 8);
      Swift::Hasher::_combine(uVar12 - lVar15,HVar8);
      lVar13 = uVar12 - lVar15;
      if (lVar13 != 0) {
        if ((long)uVar12 < lVar15) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10033f978);
          (*pcVar6)();
        }
        p_Var16 = (__uint8 *)(lVar17 + lVar15);
        do {
          Swift::Hasher::_combine(*p_Var16,HVar8);
          lVar13 = lVar13 + -1;
          p_Var16 = p_Var16 + 1;
        } while (lVar13 != 0);
      }
      _Var14 = _Var14 + 1;
      FUN_10023d864(puVar10);
    } while (_Var14 != _Var11);
  }
  return;
}

