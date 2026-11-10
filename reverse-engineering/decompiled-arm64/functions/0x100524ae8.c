// rea decompile_all
// name: FUN_100524ae8
// address: 0x100524ae8
// body: available
// range: 0x100524ae8-0x100524cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100524ae8(Bucket param_1,long param_2)

{
  _HashTable _Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  __int64 _seed;
  code *pcVar4;
  Bucket BVar5;
  Hasher into;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  String SVar13;
  undefined1 auStack_a8 [72];
  
  _Var1.unknown = (undefined *)(param_2 + 0x40);
  uVar7 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  puVar9 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar7 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar9 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar9 & 0x3f) & 1) != 0) {
    uVar7 = ~uVar7;
    BVar5 = Swift::_HashTable::previousHole(param_1,_Var1);
    uVar8 = (ulong)(BVar5.unknown + 1) & uVar7;
    do {
      _seed = *(__int64 *)(param_2 + 0x28);
      SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      Swift::Hasher::init(_seed);
      into.unknown = auStack_a8;
      Swift::String::hash(into,SVar13);
      uVar6 = Swift::Hasher::_finalize(into);
      _swift_bridgeObjectRelease(SVar13.bridgeObject);
      uVar6 = uVar6 & uVar7;
      if ((long)param_1.unknown < (long)uVar8) {
        if (uVar6 < uVar8) {
LAB_100524c00:
          if ((long)param_1.unknown < (long)uVar6) goto LAB_100524b68;
        }
        puVar2 = (undefined8 *)(*(long *)(param_2 + 0x30) + (long)param_1.unknown * 8);
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x30) + (long)puVar9 * 8);
        if ((param_1.unknown != puVar9) || (puVar3 + 1 <= puVar2)) {
          *puVar2 = *puVar3;
        }
        puVar2 = (undefined8 *)(*(long *)(param_2 + 0x38) + (long)param_1.unknown * 0x20);
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x38) + (long)puVar9 * 0x20);
        if ((param_1.unknown != puVar9) || (param_1.unknown = puVar9, puVar3 + 4 <= puVar2)) {
          uVar10 = *puVar3;
          uVar12 = puVar3[3];
          uVar11 = puVar3[2];
          puVar2[1] = puVar3[1];
          *puVar2 = uVar10;
          puVar2[3] = uVar12;
          puVar2[2] = uVar11;
          param_1.unknown = puVar9;
        }
      }
      else if (uVar8 <= uVar6) goto LAB_100524c00;
LAB_100524b68:
      puVar9 = (undefined *)((ulong)(puVar9 + 1) & uVar7);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar9 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar9 & 0x3f) & 1) != 0);
  }
  uVar7 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(_Var1.unknown + uVar7) =
       *(ulong *)(_Var1.unknown + uVar7) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  if (SBORROW8(*(long *)(param_2 + 0x10),1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100524cb8);
    (*pcVar4)();
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
  return;
}

