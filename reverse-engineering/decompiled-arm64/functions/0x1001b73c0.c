// rea decompile_all
// name: FUN_1001b73c0
// address: 0x1001b73c0
// body: available
// range: 0x1001b73c0-0x1001b7573 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b73c0(Bucket param_1)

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
  long lVar11;
  long *unaff_x20;
  undefined *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined1 auStack_98 [72];
  
  lVar11 = *unaff_x20;
  _Var1.unknown = (undefined *)(lVar11 + 0x38);
  uVar10 = -1L << ((ulong)*(byte *)(lVar11 + 0x20) & 0x3f);
  puVar12 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar10 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar12 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar12 & 0x3f) & 1) == 0) {
    uVar10 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar10) =
         *(ulong *)(_Var1.unknown + uVar10) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  }
  else {
    uVar10 = ~uVar10;
    _swift_retain(lVar11);
    BVar8 = Swift::_HashTable::previousHole(param_1,_Var1);
    uVar13 = (ulong)(BVar8.unknown + 1) & uVar10;
    do {
      pSVar2 = (String *)(*(long *)(lVar11 + 0x30) + (long)puVar12 * 0x10);
      pvVar5 = pSVar2->bridgeObject;
      SVar6 = *pSVar2;
      Swift::Hasher::init(*(__int64 *)(lVar11 + 0x28));
      _swift_bridgeObjectRetain(pvVar5);
      into.unknown = auStack_98;
      Swift::String::hash(into,SVar6);
      uVar9 = Swift::Hasher::_finalize(into);
      _swift_bridgeObjectRelease(pvVar5);
      uVar9 = uVar9 & uVar10;
      if ((long)param_1.unknown < (long)uVar13) {
        if (uVar9 < uVar13) {
LAB_1001b74c0:
          if ((long)param_1.unknown < (long)uVar9) goto LAB_1001b7444;
        }
        puVar3 = (undefined8 *)(*(long *)(lVar11 + 0x30) + (long)param_1.unknown * 0x10);
        puVar4 = (undefined8 *)(*(long *)(lVar11 + 0x30) + (long)puVar12 * 0x10);
        if ((param_1.unknown != puVar12) || (param_1.unknown = puVar12, puVar4 + 2 <= puVar3)) {
          uVar14 = *puVar4;
          puVar3[1] = puVar4[1];
          *puVar3 = uVar14;
          param_1.unknown = puVar12;
        }
      }
      else if (uVar13 <= uVar9) goto LAB_1001b74c0;
LAB_1001b7444:
      puVar12 = (undefined *)((ulong)(puVar12 + 1) & uVar10);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar12 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar12 & 0x3f) & 1) != 0);
    uVar10 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar10) =
         *(ulong *)(_Var1.unknown + uVar10) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
    _swift_release(lVar11);
  }
  if (SBORROW8(*(long *)(lVar11 + 0x10),1)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x1001b7574);
    (*pcVar7)();
  }
  *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + -1;
  *(int *)(lVar11 + 0x24) = *(int *)(lVar11 + 0x24) + 1;
  return;
}

