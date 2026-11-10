// rea decompile_all
// name: FUN_100385e98
// address: 0x100385e98
// body: available
// range: 0x100385e98-0x1003861bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100385e98(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != 0) {
    FUN_10037a1b0(0,lVar4,0);
    plVar5 = (long *)(param_1 + 0x30);
    do {
      lVar7 = plVar5[-1];
      lVar6 = plVar5[-2];
      lVar9 = plVar5[1];
      lVar8 = *plVar5;
      lStack_80 = lVar6;
      lStack_78 = lVar7;
      local_90 = lVar8;
      lStack_88 = lVar9;
      if (lVar6 < 4) {
        if (lVar6 < 2) {
          if (lVar6 == 0) {
            if (DAT_100772c30 != -1) {
              _swift_once(&DAT_100772c30,FUN_10038420c);
            }
            plVar3 = &DAT_100783450;
          }
          else {
            if (lVar6 != 1) goto LAB_10038606c;
            if (DAT_100772c38 != -1) {
              _swift_once(&DAT_100772c38,FUN_1003842e8);
            }
            plVar3 = &DAT_100783470;
          }
LAB_10038603c:
          lStack_80 = *plVar3;
          lStack_78 = plVar3[1];
          local_90 = plVar3[2];
          lStack_88 = plVar3[3];
          goto LAB_10038605c;
        }
        if (lVar6 == 2) {
          if (DAT_100772c40 != -1) {
            _swift_once(&DAT_100772c40,FUN_1003843c4);
          }
          plVar3 = &DAT_100783490;
          goto LAB_10038603c;
        }
        if (lVar6 == 3) {
          lStack_80 = DAT_1007834b0;
          lStack_78 = DAT_1007834b8;
          local_90 = DAT_1007834c0;
          lStack_88 = DAT_1007834c8;
          if (DAT_100772c48 != -1) {
            _swift_once(&DAT_100772c48,FUN_1003844a0);
            lStack_80 = DAT_1007834b0;
            lStack_78 = DAT_1007834b8;
            local_90 = DAT_1007834c0;
            lStack_88 = DAT_1007834c8;
          }
          goto LAB_10038605c;
        }
      }
      else {
        if (lVar6 < 6) {
          if (lVar6 == 4) {
            lStack_80 = DAT_1007834d0;
            lStack_78 = DAT_1007834d8;
            local_90 = DAT_1007834e0;
            lStack_88 = DAT_1007834e8;
            if (DAT_100772c50 != -1) {
              _swift_once(&DAT_100772c50,FUN_10038457c);
              lStack_80 = DAT_1007834d0;
              lStack_78 = DAT_1007834d8;
              local_90 = DAT_1007834e0;
              lStack_88 = DAT_1007834e8;
            }
          }
          else {
            if (lVar6 != 5) goto LAB_10038606c;
            lStack_80 = DAT_1007834f0;
            lStack_78 = DAT_1007834f8;
            local_90 = DAT_100783500;
            lStack_88 = DAT_100783508;
            if (DAT_100772c58 != -1) {
              _swift_once(&DAT_100772c58,FUN_100384658);
              lStack_80 = DAT_1007834f0;
              lStack_78 = DAT_1007834f8;
              local_90 = DAT_100783500;
              lStack_88 = DAT_100783508;
            }
          }
        }
        else if (lVar6 == 6) {
          lStack_80 = DAT_100783430;
          lStack_78 = DAT_100783438;
          local_90 = DAT_100783440;
          lStack_88 = DAT_100783448;
          if (DAT_100772c28 != -1) {
            _swift_once(&DAT_100772c28,FUN_100384130);
            lStack_80 = DAT_100783430;
            lStack_78 = DAT_100783438;
            local_90 = DAT_100783440;
            lStack_88 = DAT_100783448;
          }
        }
        else {
          if (lVar6 != 7) goto LAB_10038606c;
          lStack_80 = DAT_100783510;
          lStack_78 = DAT_100783518;
          local_90 = DAT_100783520;
          lStack_88 = DAT_100783528;
          if (DAT_100772c60 != -1) {
            _swift_once(&DAT_100772c60,FUN_100384734);
            lStack_80 = DAT_100783510;
            lStack_78 = DAT_100783518;
            local_90 = DAT_100783520;
            lStack_88 = DAT_100783528;
          }
        }
LAB_10038605c:
        _swift_unknownObjectRetain(lStack_80);
      }
LAB_10038606c:
      FUN_1003838b0(lVar6,lVar6,lVar7,lVar8,lVar9);
      uVar1 = *(ulong *)(puVar2 + 0x10);
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_10037a1b0(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar2 + 0x10) = uVar1 + 1;
      *(long *)(puVar2 + uVar1 * 0x20 + 0x28) = lStack_78;
      *(long *)(puVar2 + uVar1 * 0x20 + 0x20) = lStack_80;
      *(long *)(puVar2 + uVar1 * 0x20 + 0x38) = lStack_88;
      *(long *)(puVar2 + uVar1 * 0x20 + 0x30) = local_90;
      plVar5 = plVar5 + 4;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return puVar2;
}

