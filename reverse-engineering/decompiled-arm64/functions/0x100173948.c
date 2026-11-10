// rea decompile_all
// name: FUN_100173948
// address: 0x100173948
// body: available
// range: 0x100173948-0x100173af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100173948(Bucket param_1,long param_2)

{
  _HashTable _Var1;
  String *pSVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  String SVar6;
  code *pcVar7;
  Bucket BVar8;
  Hasher into;
  ulong uVar9;
  ulong uVar10;
  undefined *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined1 auStack_a8 [72];
  
  _Var1.unknown = (undefined *)(param_2 + 0x40);
  uVar10 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  puVar11 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar10 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar11 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar11 & 0x3f) & 1) != 0) {
    uVar10 = ~uVar10;
    BVar8 = Swift::_HashTable::previousHole(param_1,_Var1);
    uVar12 = (ulong)(BVar8.unknown + 1) & uVar10;
    do {
      pSVar2 = (String *)(*(long *)(param_2 + 0x30) + (long)puVar11 * 0x10);
      pvVar5 = pSVar2->bridgeObject;
      SVar6 = *pSVar2;
      Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
      _swift_bridgeObjectRetain(pvVar5);
      into.unknown = auStack_a8;
      Swift::String::hash(into,SVar6);
      uVar9 = Swift::Hasher::_finalize(into);
      _swift_bridgeObjectRelease(pvVar5);
      uVar9 = uVar9 & uVar10;
      if ((long)param_1.unknown < (long)uVar12) {
        if (uVar9 < uVar12) {
LAB_100173a44:
          if ((long)param_1.unknown < (long)uVar9) goto LAB_1001739c8;
        }
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x30) + (long)param_1.unknown * 0x10);
        puVar4 = (undefined8 *)(*(long *)(param_2 + 0x30) + (long)puVar11 * 0x10);
        if ((param_1.unknown != puVar11) || (puVar4 + 2 <= puVar3)) {
          uVar13 = *puVar4;
          puVar3[1] = puVar4[1];
          *puVar3 = uVar13;
        }
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x38) + (long)param_1.unknown * 0x10);
        puVar4 = (undefined8 *)(*(long *)(param_2 + 0x38) + (long)puVar11 * 0x10);
        if ((param_1.unknown != puVar11) || (param_1.unknown = puVar11, puVar4 + 2 <= puVar3)) {
          uVar13 = *puVar4;
          puVar3[1] = puVar4[1];
          *puVar3 = uVar13;
          param_1.unknown = puVar11;
        }
      }
      else if (uVar12 <= uVar9) goto LAB_100173a44;
LAB_1001739c8:
      puVar11 = (undefined *)((ulong)(puVar11 + 1) & uVar10);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar11 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar11 & 0x3f) & 1) != 0);
  }
  uVar10 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(_Var1.unknown + uVar10) =
       *(ulong *)(_Var1.unknown + uVar10) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  if (SBORROW8(*(long *)(param_2 + 0x10),1)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x100173af8);
    (*pcVar7)();
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
  return;
}

