// rea decompile_all
// name: FUN_10039f5cc
// address: 0x10039f5cc
// body: available
// range: 0x10039f5cc-0x10039f8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10039f654 to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10039f868 to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10039f89c to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10039f8c0 to 0x10059c760 /usr/lib/swift/libswiftCore.dylib::Swift::_stringCompareWithSmolCheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_StringGuts FUN_10039f5cc(undefined8 *param_1,long *param_2)

{
  _StringGuts _Var1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  bool bVar10;
  _StringGuts _Var11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined2 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  _Var11.unknown = (undefined *)*param_1;
  _Var1.unknown = (undefined *)param_1[1];
  uVar4 = param_1[2];
  uVar14 = param_1[3];
  bVar9 = *(byte *)(param_1 + 8);
  if (bVar9 < 4) {
    if (bVar9 < 2) {
      if (bVar9 == 0) {
        if ((char)param_2[8] != '\0') {
          return (_StringGuts)(undefined *)0x0;
        }
        uVar12 = param_1[4];
        uVar5 = param_1[5];
        uVar2 = param_1[6];
        uVar6 = param_1[7];
        lVar16 = param_2[4];
        lVar7 = param_2[5];
        lVar3 = param_2[6];
        lVar8 = param_2[7];
        FUN_10034dfa0(_Var11.unknown,_Var1.unknown,uVar4,uVar14,*param_2,param_2[1],param_2[2],
                      param_2[3]);
        if (((ulong)_Var11.unknown & 1) == 0) {
          return (_StringGuts)(undefined *)0x0;
        }
        if (uVar12 == 0) {
          if (lVar16 != 0) {
            return (_StringGuts)(undefined *)0x0;
          }
          return (_StringGuts)(undefined *)0x1;
        }
        if (lVar16 != 0) {
          FUN_10034dfa0(uVar12,uVar5,uVar2,uVar6,lVar16,lVar7,lVar3,lVar8);
          if ((uVar12 & 1) != 0) {
            return (_StringGuts)(undefined *)0x1;
          }
          return (_StringGuts)(undefined *)0x0;
        }
        return (_StringGuts)(undefined *)0x0;
      }
      if ((char)param_2[8] != '\x01') {
        return (_StringGuts)(undefined *)0x0;
      }
    }
    else {
      if (bVar9 != 2) {
        if ((char)param_2[8] != '\x03') {
          return (_StringGuts)(undefined *)0x0;
        }
LAB_10039f878:
        FUN_10034dfa0(_Var11.unknown,_Var1.unknown,uVar4,uVar14,*param_2,param_2[1],param_2[2],
                      param_2[3]);
        return (_StringGuts)_Var11.unknown;
      }
      if ((char)param_2[8] != '\x02') {
        return (_StringGuts)(undefined *)0x0;
      }
    }
  }
  else {
    if (bVar9 < 6) {
      if (bVar9 == 4) {
        if ((char)param_2[8] == '\x04') {
          puVar15 = (undefined *)*param_2;
          lVar16 = *(long *)(_Var11.unknown + 0x10);
          if (lVar16 == *(long *)(puVar15 + 0x10)) {
            if (lVar16 == 0) {
              return (_StringGuts)(undefined *)0x1;
            }
            if (_Var11.unknown == puVar15) {
              return (_StringGuts)(undefined *)0x1;
            }
            puVar17 = (undefined8 *)(_Var11.unknown + 0x20);
            puVar18 = (undefined8 *)(puVar15 + 0x20);
            while( true ) {
              lVar16 = lVar16 + -1;
              uStack_198 = puVar17[1];
              local_1a0 = *puVar17;
              uStack_188 = puVar17[3];
              local_190 = puVar17[2];
              uStack_178 = puVar17[5];
              local_180 = puVar17[4];
              uStack_168 = puVar17[7];
              uStack_170 = puVar17[6];
              local_160 = *(undefined2 *)(puVar17 + 8);
              uStack_128 = puVar18[5];
              local_130 = puVar18[4];
              uStack_118 = puVar18[7];
              uStack_120 = puVar18[6];
              local_110 = *(undefined2 *)(puVar18 + 8);
              uStack_138 = puVar18[3];
              local_140 = puVar18[2];
              uStack_148 = puVar18[1];
              local_150 = *puVar18;
              uStack_a8 = puVar18[1];
              local_b0 = *puVar18;
              uStack_98 = puVar18[3];
              uStack_a0 = puVar18[2];
              uStack_88 = puVar18[5];
              local_90 = puVar18[4];
              uStack_78 = puVar18[7];
              uStack_80 = puVar18[6];
              local_70 = *(undefined2 *)(puVar18 + 8);
              local_100 = local_1a0;
              uStack_f8 = uStack_198;
              uStack_f0 = local_190;
              uStack_e8 = uStack_188;
              local_e0 = local_180;
              uStack_d8 = uStack_178;
              uStack_d0 = uStack_170;
              uStack_c8 = uStack_168;
              local_c0 = local_160;
              FUN_10033c8e8(&local_1a0,FUN_10033b85c);
              FUN_10033c8e8(&local_150,FUN_10033b85c);
              puVar13 = &local_100;
              FUN_10035c8d8(puVar13,&local_b0);
              FUN_10033c8e8(&local_150,FUN_10033b8f4);
              FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
              if (((ulong)puVar13 & 1) == 0) break;
              if (lVar16 == 0) {
                return (_StringGuts)(undefined *)0x1;
              }
              puVar18 = puVar18 + 9;
              puVar17 = puVar17 + 9;
            }
          }
        }
      }
      else if ((char)param_2[8] == '\x05') goto LAB_10039f878;
      return (_StringGuts)(undefined *)0x0;
    }
    if (bVar9 != 6) {
      if (bVar9 != 7) {
        if ((char)param_2[8] != '\b') {
          return (_StringGuts)(undefined *)0x0;
        }
        FUN_10034dfa0(_Var11.unknown,_Var1.unknown,uVar4,uVar14,*param_2,param_2[1],param_2[2],
                      param_2[3]);
        return (_StringGuts)_Var11.unknown;
      }
      if ((char)param_2[8] != '\a') {
        return (_StringGuts)(undefined *)0x0;
      }
      FUN_10034dfa0(_Var11.unknown,_Var1.unknown,uVar4,uVar14,*param_2,param_2[1],param_2[2],
                    param_2[3]);
      return (_StringGuts)_Var11.unknown;
    }
    if ((char)param_2[8] != '\x06') {
      return (_StringGuts)(undefined *)0x0;
    }
  }
  if (((undefined *)*param_2 == _Var11.unknown) && (_Var1.unknown == (undefined *)param_2[1])) {
    return (_StringGuts)(undefined *)0x1;
  }
  bVar10 = Swift::_stringCompareWithSmolCheck
                     (_Var11,_Var1,(_StringComparisonResult)(__int8)(undefined *)*param_2);
  return (undefined *)(ulong)bVar10;
}

