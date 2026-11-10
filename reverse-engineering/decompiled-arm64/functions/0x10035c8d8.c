// rea decompile_all
// name: FUN_10035c8d8
// address: 0x10035c8d8
// body: available
// range: 0x10035c8d8-0x10035cd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_10035c8d8(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  ulong uVar3;
  _StringGuts _Var4;
  ulong uVar5;
  undefined *puVar6;
  ulong uVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  bool bVar11;
  ulong uVar12;
  ulong uVar13;
  _StringGuts _Var15;
  _StringGuts _Var16;
  ulong uVar17;
  ulong uVar18;
  char cVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  undefined *local_e0;
  undefined *puStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  char local_c0;
  byte local_bf;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined *puStack_88;
  ulong local_80;
  ulong uStack_78;
  char local_70;
  byte local_6f;
  _StringGuts _Var14;
  
  uVar13 = *param_1;
  uStack_f8 = param_1[1];
  local_f0 = param_1[2];
  uStack_e8 = param_1[3];
  _Var15.unknown = (undefined *)param_1[4];
  _Var4.unknown = (undefined *)param_1[5];
  uVar1 = param_1[6];
  uVar5 = param_1[7];
  cVar8 = (char)param_1[8];
  local_bf = *(byte *)((long)param_1 + 0x41);
  local_b0 = *param_2;
  uStack_a8 = param_2[1];
  local_a0 = param_2[2];
  uStack_98 = param_2[3];
  puVar2 = (undefined *)param_2[4];
  puVar6 = (undefined *)param_2[5];
  uVar3 = param_2[6];
  uVar7 = param_2[7];
  cVar9 = (char)param_2[8];
  bVar10 = *(byte *)((long)param_2 + 0x41);
  if ((local_bf & 1) == 0) {
    _Var16.unknown = _Var4.unknown;
    _Var14.unknown = _Var15.unknown;
    uVar17 = uVar5;
    uVar18 = uVar1;
    uVar12 = uVar13;
    uVar20 = local_b0;
    uVar21 = uStack_e8;
    uVar22 = local_f0;
    uVar23 = uStack_f8;
    cVar19 = cVar8;
    if ((bVar10 & 1) != 0) goto LAB_10035c9f4;
    local_100 = uVar13;
    local_e0 = _Var15.unknown;
    puStack_d8 = _Var4.unknown;
    local_d0 = uVar1;
    uStack_c8 = uVar5;
    local_c0 = cVar8;
    local_90 = puVar2;
    puStack_88 = puVar6;
    local_80 = uVar3;
    uStack_78 = uVar7;
    local_70 = cVar9;
    local_6f = bVar10;
    FUN_10034dfa0();
    if ((uVar13 & 1) == 0) {
LAB_10035cc78:
      FUN_10033c8e8(param_1,FUN_10033b85c);
      FUN_10033c8e8(param_2,FUN_10033b85c);
      FUN_10033c8e8(&local_b0,FUN_10033b8f4);
      FUN_10033c8e8(&local_100,FUN_10033b8f4);
      return 0;
    }
    if (cVar8 == '\0') {
      if (cVar9 != '\0') goto LAB_10035cc78;
joined_r0x00010035cb30:
      if ((_Var15.unknown == puVar2) && (_Var4.unknown == puVar6)) {
        FUN_10033c8e8(param_1,FUN_10033b85c);
        FUN_10033c8e8(param_2,FUN_10033b85c);
        FUN_10033c8e8(&local_b0,FUN_10033b8f4);
        FUN_10033c8e8(&local_100,FUN_10033b8f4);
        return 1;
      }
      bVar11 = Swift::_stringCompareWithSmolCheck
                         (_Var15,_Var4,(_StringComparisonResult)(__int8)puVar2);
      _Var15.unknown = (undefined *)(ulong)bVar11;
    }
    else {
      if (cVar8 == '\x01') {
        if (cVar9 != '\x01') goto LAB_10035cc78;
        goto joined_r0x00010035cb30;
      }
      if (cVar9 != '\x02') goto LAB_10035cc78;
      FUN_10034dfa0(_Var15.unknown,_Var4.unknown,uVar1,uVar5,puVar2,puVar6,uVar3,uVar7);
    }
    FUN_10033c8e8(param_1,FUN_10033b85c);
    FUN_10033c8e8(param_2,FUN_10033b85c);
    FUN_10033c8e8(&local_b0,FUN_10033b8f4);
    FUN_10033c8e8(&local_100,FUN_10033b8f4);
    _Var14.unknown = _Var15.unknown;
joined_r0x00010035cd5c:
    if (((ulong)_Var14.unknown & 1) != 0) {
      return 1;
    }
  }
  else {
    _Var16.unknown = puVar6;
    _Var14.unknown = puVar2;
    uVar17 = uVar7;
    uVar18 = uVar3;
    uVar12 = local_b0;
    uVar20 = uVar13;
    uVar21 = uStack_98;
    uVar22 = local_a0;
    uVar23 = uStack_a8;
    local_6f = local_bf;
    cVar19 = cVar9;
    if ((bVar10 & 1) != 0) {
      local_100 = local_b0;
      uVar17 = uStack_f8;
      uStack_f8 = uStack_a8;
      uVar18 = local_f0;
      local_f0 = local_a0;
      uVar12 = uStack_e8;
      uStack_e8 = uStack_98;
      local_e0 = puVar2;
      puStack_d8 = puVar6;
      local_d0 = uVar3;
      uStack_c8 = uVar7;
      local_c0 = cVar9;
      local_bf = bVar10;
      uVar3 = local_b0;
      local_b0 = uVar13;
      uStack_a8 = uVar17;
      local_a0 = uVar18;
      uStack_98 = uVar12;
      local_90 = _Var15.unknown;
      puStack_88 = _Var4.unknown;
      local_80 = uVar1;
      uStack_78 = uVar5;
      local_70 = cVar8;
      FUN_1003500a8(uVar13,uVar3);
      FUN_10033c8e8(param_1,FUN_10033b85c);
      FUN_10033c8e8(param_2,FUN_10033b85c);
      FUN_10033c8e8(&local_100,FUN_10033b8f4);
      FUN_10033c8e8(&local_b0,FUN_10033b8f4);
      return (uint)uVar13 & 1;
    }
LAB_10035c9f4:
    local_b0 = uVar12;
    uStack_a8 = uVar23;
    local_a0 = uVar22;
    uStack_98 = uVar21;
    local_90 = _Var14.unknown;
    puStack_88 = _Var16.unknown;
    local_80 = uVar18;
    uStack_78 = uVar17;
    local_70 = cVar19;
    if (*(long *)(uVar20 + 0x10) != 1) {
      FUN_10033c8e8(param_1,FUN_10033b85c);
      FUN_10033c8e8(param_2,FUN_10033b85c);
      FUN_100363814(&local_b0);
      _swift_bridgeObjectRelease(uVar20);
      return 0;
    }
    uStack_e8 = *(undefined8 *)(uVar20 + 0x38);
    local_f0 = *(undefined8 *)(uVar20 + 0x30);
    puStack_d8 = *(undefined **)(uVar20 + 0x48);
    local_e0 = *(undefined **)(uVar20 + 0x40);
    uStack_c8 = *(undefined8 *)(uVar20 + 0x58);
    local_d0 = *(undefined8 *)(uVar20 + 0x50);
    local_c0 = *(char *)(uVar20 + 0x60);
    uStack_f8 = *(undefined8 *)(uVar20 + 0x28);
    local_100 = *(ulong *)(uVar20 + 0x20);
    FUN_10033c8e8(param_1,FUN_10033b85c);
    FUN_10033c8e8(param_2,FUN_10033b85c);
    FUN_1003637b8(&local_100);
    _swift_bridgeObjectRelease(uVar20);
    FUN_10034dfa0(uVar12,uVar23,uVar22,uVar21,local_100,uStack_f8,local_f0,uStack_e8);
    if ((uVar12 & 1) != 0) {
      if (cVar19 == '\0') {
        if (local_c0 == '\0') {
LAB_10035cb88:
          if ((_Var14.unknown == local_e0) && (_Var16.unknown == puStack_d8)) {
            FUN_100363814(&local_100);
            FUN_100363814(&local_b0);
            return 1;
          }
          bVar11 = Swift::_stringCompareWithSmolCheck
                             (_Var14,_Var16,(_StringComparisonResult)(__int8)local_e0);
          _Var14.unknown = (undefined *)(ulong)bVar11;
LAB_10035ccf0:
          FUN_100363814(&local_100);
          FUN_100363814(&local_b0);
          goto joined_r0x00010035cd5c;
        }
      }
      else if (cVar19 == '\x01') {
        if (local_c0 == '\x01') goto LAB_10035cb88;
      }
      else if (local_c0 == '\x02') {
        FUN_10034dfa0(_Var14.unknown,_Var16.unknown,uVar18,uVar17,local_e0,puStack_d8,local_d0,
                      uStack_c8);
        goto LAB_10035ccf0;
      }
    }
    FUN_100363814(&local_100);
    FUN_100363814(&local_b0);
  }
  return 0;
}

