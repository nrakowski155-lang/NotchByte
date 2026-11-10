// rea decompile_all
// name: FUN_1000faedc
// address: 0x1000faedc
// body: available
// range: 0x1000faedc-0x1000fb03b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000faedc(long param_1,undefined *param_2,undefined *param_3)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  undefined *puVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar8 = *(ulong *)(param_1 + 0x10);
  if (uVar8 != 0) {
    uVar7 = 0;
    do {
      puVar9 = (undefined8 *)(param_1 + 0x28 + uVar7 * 0x10);
      uVar10 = uVar7;
      while( true ) {
        if (uVar8 <= uVar10) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1000fb038);
          (*pcVar4)();
        }
        uVar7 = uVar10 + 1;
        if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1000fb03c);
          (*pcVar4)();
        }
        _Var1.unknown = (undefined *)puVar9[-1];
        _Var2.unknown = (undefined *)*puVar9;
        if ((_Var1.unknown != param_2 || _Var2.unknown != param_3) &&
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              (_Var1,_Var2,(_StringComparisonResult)(__int8)param_2), !bVar5))
        break;
        uVar10 = uVar10 + 1;
        puVar9 = puVar9 + 2;
        if (uVar7 == uVar8) {
          return puVar3;
        }
      }
      _swift_bridgeObjectRetain(_Var2.unknown);
      puVar6 = puVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar6 & 1) == 0) {
        FUN_1001b44d8(0,*(long *)(puVar3 + 0x10) + 1,1);
      }
      uVar10 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar10) {
        FUN_1001b44d8(1 < *(ulong *)(puVar3 + 0x18),uVar10 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar10 + 1;
      *(undefined **)(puVar3 + uVar10 * 0x10 + 0x20) = _Var1.unknown;
      *(undefined **)(puVar3 + uVar10 * 0x10 + 0x28) = _Var2.unknown;
    } while (uVar7 != uVar8);
  }
  return puVar3;
}

