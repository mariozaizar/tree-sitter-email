; Inject Zed's built-in HTML grammar into text/html and text/x-amp-html MIME parts
((html_body) @injection.content
  (#set! injection.language "html"))

; Inject XML grammar into text/xml, application/xml, and *+xml MIME parts
((xml_body) @injection.content
  (#set! injection.language "xml"))

; Inject JSON grammar into application/json and *+json MIME parts
((json_body) @injection.content
  (#set! injection.language "json"))

; Inject Diff grammar into text/x-diff and text/x-patch MIME parts
((diff_body) @injection.content
  (#set! injection.language "diff"))

; Inject iCal grammar into text/calendar (.ics) MIME parts (activates when Zed's iCal extension is installed)
((calendar_body) @injection.content
  (#set! injection.language "ical"))

; Recursively inject Email grammar into attached message/rfc822 emails
((rfc822_body) @injection.content
  (#set! injection.language "email"))
