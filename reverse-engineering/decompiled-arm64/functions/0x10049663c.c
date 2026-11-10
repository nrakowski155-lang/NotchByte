// rea decompile_all
// name: FUN_10049663c
// address: 0x10049663c
// body: available
// range: 0x10049663c-0x100496823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10049663c(Bucket param_1)

{
  _HashTable _Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  String SVar5;
  code *pcVar6;
  Bucket BVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *unaff_x20;
  long lVar11;
  undefined *puVar12;
  ulong uVar13;
  undefined1 auStack_a8 [72];
  
  lVar10 = *unaff_x20;
  _Var1.unknown = (undefined *)(lVar10 + 0x38);
  uVar9 = -1L << ((ulong)*(byte *)(lVar10 + 0x20) & 0x3f);
  puVar12 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar9 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar12 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar12 & 0x3f) & 1) == 0) {
    uVar9 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar9) =
         *(ulong *)(_Var1.unknown + uVar9) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  }
  else {
    uVar9 = ~uVar9;
    _swift_retain(lVar10);
    BVar7 = Swift::_HashTable::previousHole(param_1,_Var1);
    uVar13 = (ulong)(BVar7.unknown + 1) & uVar9;
    do {
      lVar11 = *(long *)(*(long *)(lVar10 + 0x30) + (long)puVar12 * 8);
      Swift::Hasher::init(*(__int64 *)(lVar10 + 0x28));
      uVar4 = *(undefined8 *)(lVar11 + 0x18);
      SVar5 = *(String *)(lVar11 + 0x10);
      _swift_retain(lVar11);
      _swift_bridgeObjectRetain(uVar4);
      Swift::String::hash((Hasher)auStack_a8,SVar5);
      _swift_bridgeObjectRelease(uVar4);
      (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_a8);
      uVar8 = Swift::Hasher::_finalize((Hasher)0x0);
      _swift_release(lVar11);
      uVar8 = uVar8 & uVar9;
      if ((long)param_1.unknown < (long)uVar13) {
        if (uVar8 < uVar13) {
LAB_10049676c:
          if ((long)param_1.unknown < (long)uVar8) goto LAB_1004966c4;
        }
        puVar2 = (undefined8 *)(*(long *)(lVar10 + 0x30) + (long)param_1.unknown * 8);
        puVar3 = (undefined8 *)(*(long *)(lVar10 + 0x30) + (long)puVar12 * 8);
        if ((param_1.unknown != puVar12) || (param_1.unknown = puVar12, puVar3 + 1 <= puVar2)) {
          *puVar2 = *puVar3;
          param_1.unknown = puVar12;
        }
      }
      else if (uVar13 <= uVar8) goto LAB_10049676c;
LAB_1004966c4:
      puVar12 = (undefined *)((ulong)(puVar12 + 1) & uVar9);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar12 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar12 & 0x3f) & 1) != 0);
    uVar9 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar9) =
         *(ulong *)(_Var1.unknown + uVar9) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
    _swift_release(lVar10);
  }
  if (SBORROW8(*(long *)(lVar10 + 0x10),1)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100496824);
    (*pcVar6)();
  }
  *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -1;
  *(int *)(lVar10 + 0x24) = *(int *)(lVar10 + 0x24) + 1;
  return;
}

