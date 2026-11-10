// rea decompile_all
// name: FUN_100354934
// address: 0x100354934
// body: available
// range: 0x100354934-0x100354a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100354934(undefined8 param_1,Hasher param_2)

{
  code *pcVar1;
  long *unaff_x20;
  long lVar2;
  __uint64 _Var3;
  __uint8 *p_Var4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined2 local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined2 local_60;
  
  lVar5 = *unaff_x20;
  _Var3 = *(__uint64 *)(lVar5 + 0x10);
  local_a8 = lVar5;
  Swift::Hasher::_combine(_Var3,param_2);
  if (_Var3 != 0) {
    puVar7 = (undefined8 *)(lVar5 + 0x20);
    _swift_bridgeObjectRetain(lVar5);
    while( true ) {
      _Var3 = _Var3 - 1;
      uStack_e8 = puVar7[1];
      local_f0 = *puVar7;
      uStack_d8 = puVar7[3];
      local_e0 = puVar7[2];
      uStack_c8 = puVar7[5];
      local_d0 = puVar7[4];
      uStack_b8 = puVar7[7];
      uStack_c0 = puVar7[6];
      local_b0 = *(undefined2 *)(puVar7 + 8);
      uStack_78 = puVar7[5];
      local_80 = puVar7[4];
      uStack_68 = puVar7[7];
      uStack_70 = puVar7[6];
      local_60 = *(undefined2 *)(puVar7 + 8);
      uStack_98 = puVar7[1];
      local_a0 = *puVar7;
      uStack_88 = puVar7[3];
      uStack_90 = puVar7[2];
      FUN_10033c8e8(&local_f0,FUN_10033b85c);
      FUN_10033ab00(param_1);
      param_2.unknown = FUN_10033b8f4;
      FUN_10033c8e8(&local_f0);
      if (_Var3 == 0) break;
      puVar7 = puVar7 + 9;
    }
    FUN_10006a864(&local_a8);
  }
  lVar5 = unaff_x20[3];
  uVar8 = (ulong)unaff_x20[4] >> 1;
  if (!SBORROW8(uVar8,lVar5)) {
    lVar6 = unaff_x20[2];
    Swift::Hasher::_combine(uVar8 - lVar5,param_2);
    lVar2 = uVar8 - lVar5;
    if (lVar2 != 0) {
      if ((long)uVar8 < lVar5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100354a6c);
        (*pcVar1)();
      }
      p_Var4 = (__uint8 *)(lVar6 + lVar5);
      do {
        Swift::Hasher::_combine(*p_Var4,param_2);
        lVar2 = lVar2 + -1;
        p_Var4 = p_Var4 + 1;
      } while (lVar2 != 0);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100354a68);
  (*pcVar1)();
}

