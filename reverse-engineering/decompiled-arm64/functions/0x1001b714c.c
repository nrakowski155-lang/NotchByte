// rea decompile_all
// name: FUN_1001b714c
// address: 0x1001b714c
// body: available
// range: 0x1001b714c-0x1001b73bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b714c(Bucket param_1)

{
  _HashTable _Var1;
  undefined1 *puVar2;
  byte bVar3;
  code *pcVar4;
  Bucket BVar5;
  Hasher HVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long *unaff_x20;
  undefined *puVar11;
  ulong uVar12;
  String SVar13;
  undefined1 auStack_a8 [72];
  
  lVar10 = *unaff_x20;
  _Var1.unknown = (undefined *)(lVar10 + 0x38);
  uVar9 = -1L << ((ulong)*(byte *)(lVar10 + 0x20) & 0x3f);
  puVar11 = (undefined *)((ulong)(param_1.unknown + 1) & (uVar9 ^ 0xffffffffffffffff));
  if ((*(ulong *)(_Var1.unknown + ((ulong)puVar11 >> 3 & 0xffffffffffffff8)) >>
       ((ulong)puVar11 & 0x3f) & 1) == 0) {
    uVar9 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar9) =
         *(ulong *)(_Var1.unknown + uVar9) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
  }
  else {
    uVar9 = ~uVar9;
    _swift_retain(lVar10);
    BVar5 = Swift::_HashTable::previousHole(param_1,_Var1);
    uVar12 = (ulong)(BVar5.unknown + 1) & uVar9;
    do {
      bVar3 = puVar11[*(long *)(lVar10 + 0x30)];
      Swift::Hasher::init(*(__int64 *)(lVar10 + 0x28));
      if (bVar3 < 3) {
        if (bVar3 == 0) {
          pcVar8 = (char *)0x616964656d;
          HVar6.unknown = &DAT_e500000000000000;
        }
        else if (bVar3 == 1) {
          pcVar8 = (char *)0x79617274;
          HVar6.unknown = (undefined1 *)0xe400000000000000;
        }
        else {
          pcVar8 = (char *)0x7261646e656c6163;
          HVar6.unknown = (undefined1 *)0xe800000000000000;
        }
      }
      else if (bVar3 == 3) {
        pcVar8 = (char *)0x7641657461647075;
        HVar6.unknown = (undefined1 *)0xef656c62616c6961;
      }
      else {
        pcVar8 = (char *)0x746f6f7465756c62;
        HVar6.unknown = (undefined1 *)0xef65636976654468;
        if (bVar3 != 4) {
          pcVar8 = (char *)0xd000000000000011;
          HVar6.unknown = (undefined1 *)0x80000001005a1cd0;
        }
      }
      SVar13.bridgeObject = HVar6.unknown;
      SVar13.str = pcVar8;
      Swift::String::hash((Hasher)auStack_a8,SVar13);
      _swift_bridgeObjectRelease();
      uVar7 = Swift::Hasher::_finalize(HVar6);
      uVar7 = uVar7 & uVar9;
      if ((long)param_1.unknown < (long)uVar12) {
        if (uVar7 < uVar12) {
LAB_1001b7308:
          if ((long)param_1.unknown < (long)uVar7) goto LAB_1001b7204;
        }
        puVar2 = param_1.unknown + *(long *)(lVar10 + 0x30);
        if ((param_1.unknown != puVar11) ||
           (param_1.unknown = puVar11, puVar11 + *(long *)(lVar10 + 0x30) + 1 <= puVar2)) {
          *puVar2 = puVar11[*(long *)(lVar10 + 0x30)];
          param_1.unknown = puVar11;
        }
      }
      else if (uVar12 <= uVar7) goto LAB_1001b7308;
LAB_1001b7204:
      puVar11 = (undefined *)((ulong)(puVar11 + 1) & uVar9);
    } while ((*(ulong *)(_Var1.unknown + ((ulong)puVar11 >> 3 & 0xffffffffffffff8)) >>
              ((ulong)puVar11 & 0x3f) & 1) != 0);
    uVar9 = (ulong)param_1.unknown >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(_Var1.unknown + uVar9) =
         *(ulong *)(_Var1.unknown + uVar9) & (-1L << ((ulong)param_1.unknown & 0x3f)) - 1U;
    _swift_release(lVar10);
  }
  if (SBORROW8(*(long *)(lVar10 + 0x10),1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001b73c0);
    (*pcVar4)();
  }
  *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -1;
  *(int *)(lVar10 + 0x24) = *(int *)(lVar10 + 0x24) + 1;
  return;
}

